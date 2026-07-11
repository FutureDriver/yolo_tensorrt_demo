// ============================================================
// Copyright (c) 2026 FutureDriver
// SPDX-License-Identifier: MIT
//
// 文件：yolo_infer.cpp
// 功能：YOLOv8 TensorRT 高性能推理类实现
//       包含 GPU 预处理、端到端推理、结果解析、超时监控
// 作者：FutureDriver
// 日期：2026-05-24
// ============================================================

#include <fstream>
#include <chrono>
#include <numeric>
#include <algorithm>
#include "yolo_infer.hpp"

// 外部 CUDA 预处理函数（定义在 preprocess.cu 中）
// 将 BGR 8-bit 图像在 GPU 上完成 resize、颜色转换、归一化、通道重排
void launch_preprocess(
    const unsigned char* img_data,   // BGR 图像数据指针
    int width,                       // 图像宽度
    int height,                      // 图像高度
    float* gpu_dst,                  // 输出 NCHW float 缓冲区（GPU 显存）
    cudaStream_t stream              // CUDA 异步流
);

namespace {
    Logger gLogger;   // 全局 Logger，供所有 TensorRT 对象共享
}

// ----- 构造函数：加载引擎文件，反序列化，分配显存 -----
YOLOInfer::YOLOInfer(const std::string& engine_path) {
    // 1. 读取序列化引擎文件
    std::ifstream file(engine_path, std::ios::binary);
    if (!file.good()) {
        std::cerr << "[ERROR] Cannot open engine file: " << engine_path << std::endl;
        return;
    }
    std::vector<char> engine_data((std::istreambuf_iterator<char>(file)),
                                  std::istreambuf_iterator<char>());

    // 2. 创建 Runtime，反序列化引擎
    runtime_ = std::unique_ptr<nvinfer1::IRuntime, TrtDeleter>(
        nvinfer1::createInferRuntime(gLogger));
    if (!runtime_) {
        std::cerr << "[ERROR] Failed to create TensorRT Runtime" << std::endl;
        return;
    }
    engine_ = std::unique_ptr<nvinfer1::ICudaEngine, TrtDeleter>(
        runtime_->deserializeCudaEngine(engine_data.data(), engine_data.size(), nullptr));
    if (!engine_) {
        std::cerr << "[ERROR] Failed to deserialize engine" << std::endl;
        return;
    }
    context_ = std::unique_ptr<nvinfer1::IExecutionContext, TrtDeleter>(
        engine_->createExecutionContext());
    if (!context_) {
        std::cerr << "[ERROR] Failed to create execution context" << std::endl;
        return;
    }

    // 3. 创建 CUDA 异步流（预处理、推理、后处理拷贝共用）
    cudaStreamCreate(&stream_);

    // 4. 获取输入/输出绑定信息（端到端引擎输出形状为 [1, 300, 6]）
    int input_idx = -1, output_idx = -1;
    for (int i = 0; i < engine_->getNbIOTensors(); ++i) {
        const char* name = engine_->getIOTensorName(i);
        if (engine_->getTensorIOMode(name) == nvinfer1::TensorIOMode::kINPUT) {
            input_idx = i;
            auto dims = engine_->getTensorShape(name);
            input_w_ = dims.d[3];   // NCHW：N=1, C=3, H=640, W=640
            input_h_ = dims.d[2];
            input_size_ = dims.d[0] * dims.d[1] * dims.d[2] * dims.d[3] * sizeof(float);
        } else {
            output_idx = i;
            auto dims = engine_->getTensorShape(name);
            // 端到端引擎输出 [1, 300, 6]，每行 6 个 float：x1,y1,x2,y2,conf,class
            output_size_ = dims.d[0] * dims.d[1] * dims.d[2] * sizeof(float);
        }
    }
    if (input_idx == -1 || output_idx == -1) {
        std::cerr << "[ERROR] Failed to find input/output bindings" << std::endl;
        return;
    }

    // 5. 分配 GPU 显存 & CPU 缓存
    void* raw_input = nullptr, *raw_output = nullptr;
    cudaMalloc(&raw_input, input_size_);
    cudaMalloc(&raw_output, output_size_);
    input_gpu_  = std::unique_ptr<void, CudaDeleter>(raw_input, CudaDeleter{});
    output_gpu_ = std::unique_ptr<void, CudaDeleter>(raw_output, CudaDeleter{});

    input_cpu_.resize(input_size_ / sizeof(float));
    output_cpu_.resize(output_size_ / sizeof(float));

    // 6. 组织 bindings 数组，TensorRT 推理时通过它找到输入/输出显存地址
    buffers_.resize(2);
    buffers_[input_idx]  = input_gpu_.get();
    buffers_[output_idx] = output_gpu_.get();

    initialized_ = true;
    std::cout << "[INFO] YOLOInfer initialized successfully." << std::endl;
}

// ----- 析构函数（RAII 自动释放 GPU 资源）-----
YOLOInfer::~YOLOInfer() {
    if (stream_) {
        cudaStreamDestroy(stream_);
        stream_ = nullptr;
    }
    // unique_ptr 会自动调用 TrtDeleter / CudaDeleter 释放资源
}

// ----- 移动构造函数 -----
// 将源对象的所有资源所有权转移到新对象，源对象置为空状态
YOLOInfer::YOLOInfer(YOLOInfer&& other) noexcept
    : runtime_(std::move(other.runtime_)),          // 转移 TensorRT 运行时
      engine_(std::move(other.engine_)),            // 转移推理引擎
      context_(std::move(other.context_)),          // 转移执行上下文
      stream_(other.stream_),                       // 转移 CUDA 流句柄
      input_gpu_(std::move(other.input_gpu_)),      // 转移 GPU 输入缓冲区
      output_gpu_(std::move(other.output_gpu_)),    // 转移 GPU 输出缓冲区
      input_cpu_(std::move(other.input_cpu_)),      // 转移 CPU 输入缓存
      output_cpu_(std::move(other.output_cpu_)),    // 转移 CPU 输出缓存
      buffers_(std::move(other.buffers_)),          // 转移绑定数组
      input_size_(other.input_size_),
      output_size_(other.output_size_),
      input_w_(other.input_w_),
      input_h_(other.input_h_),
      initialized_(other.initialized_) {
    // 源对象置空，确保其析构时不会重复释放已被转移的资源
    other.stream_ = nullptr;
    other.initialized_ = false;
}

// ----- 移动赋值运算符 -----
// 使用 swap 惯用法：先转移资源，再让源对象持有旧资源（由源对象析构时释放）
YOLOInfer& YOLOInfer::operator=(YOLOInfer&& other) noexcept {
    if (this != &other) {
        // 转移 TensorRT 核心组件的所有权
        runtime_   = std::move(other.runtime_);
        engine_    = std::move(other.engine_);
        context_   = std::move(other.context_);

        // 交换流句柄：旧流会在源对象析构时被销毁
        std::swap(stream_, other.stream_);

        // 转移 GPU 显存缓冲区所有权
        input_gpu_  = std::move(other.input_gpu_);
        output_gpu_ = std::move(other.output_gpu_);

        // 转移 CPU 端缓冲区所有权
        input_cpu_  = std::move(other.input_cpu_);
        output_cpu_ = std::move(other.output_cpu_);

        // 转移绑定数组和其他成员
        buffers_    = std::move(other.buffers_);
        input_size_  = other.input_size_;
        output_size_ = other.output_size_;
        input_w_     = other.input_w_;
        input_h_     = other.input_h_;
        initialized_ = other.initialized_;

        // 源对象置空，确保其析构安全
        other.initialized_ = false;
        other.stream_      = nullptr;
    }
    return *this;
}

// ----- 图像预处理（GPU 加速版）-----
// 调用 preprocess.cu 中的 CUDA kernel，一步完成 resize + 颜色转换 + 归一化
// 数据已在 GPU 显存中，无需 CPU↔GPU 拷贝
void YOLOInfer::Preprocess(const cv::Mat& image) {
    launch_preprocess(
        image.data,                              // 原始 BGR 像素数据
        image.cols, image.rows,                  // 原始图像宽高
        static_cast<float*>(input_gpu_.get()),   // 输出到 GPU 输入缓冲区（NCHW float）
        stream_                                  // 异步 CUDA 流
    );
}

// ----- 执行推理 -----
// 将 buffers_ 中的预处理结果提交到 CUDA 流，异步执行推理
void YOLOInfer::DoInference() {
    context_->enqueueV2(buffers_.data(), stream_, nullptr);
}

// ----- 后处理（端到端引擎，直接解析输出 [1, 300, 6]，含超时监控）-----
// 引擎输出 300 个已过滤的检测框，每行 6 个 float：x1,y1,x2,y2,confidence,class
// 坐标归一化到 [0,1]，需乘以输入尺寸转换为像素坐标
std::vector<BBox> YOLOInfer::Postprocess() {
    // ==================== 超时监控（Watchdog）====================
    // 借鉴车载 OTA 看门狗机制：如果 GPU 推理同步超过 100ms，打印告警
    auto sync_start = std::chrono::steady_clock::now();

    // 阻塞 CPU 线程，直到 CUDA 流上所有异步操作（推理、拷贝）全部完成
    cudaStreamSynchronize(stream_);

    // 检查同步是否超时（阈值 100ms）
    auto sync_elapsed = std::chrono::steady_clock::now() - sync_start;
    if (std::chrono::duration_cast<std::chrono::milliseconds>(sync_elapsed).count() > 100) {
        std::cerr << "[WATCHDOG] Inference timeout detected: "
                  << std::chrono::duration_cast<std::chrono::milliseconds>(sync_elapsed).count()
                  << " ms (threshold: 100 ms)" << std::endl;
    }
    // =================================================

    // 引擎输出固定为 [1, 300, 6]
    constexpr int max_dets = 300;
    std::vector<float> output_cpu(max_dets * 6);

    // 异步从 GPU 显存拷贝检测结果到 CPU 内存
    cudaMemcpyAsync(output_cpu.data(), output_gpu_.get(),
                    output_cpu.size() * sizeof(float),
                    cudaMemcpyDeviceToHost, stream_);
    cudaStreamSynchronize(stream_);   // 等待拷贝完成

    // 遍历所有检测框，过滤低置信度结果，转换坐标
    std::vector<BBox> boxes;
    for (int i = 0; i < max_dets; ++i) {
        float x1   = output_cpu[i * 6 + 0];   // 左上角 x（归一化到 [0,1]）
        float y1   = output_cpu[i * 6 + 1];   // 左上角 y（归一化到 [0,1]）
        float x2   = output_cpu[i * 6 + 2];   // 右下角 x（归一化到 [0,1]）
        float y2   = output_cpu[i * 6 + 3];   // 右下角 y（归一化到 [0,1]）
        float conf = output_cpu[i * 6 + 4];   // 置信度 [0,1]
        int   cls  = static_cast<int>(output_cpu[i * 6 + 5]);  // 类别 ID

        if (conf > 0.5f) {
            // 归一化坐标（比例值）→ 像素坐标（实际图像位置）
            boxes.push_back({x1 * input_w_, y1 * input_h_,
                             x2 * input_w_, y2 * input_h_, conf, cls});
        }
    }
    return boxes;
}

// ----- 核心推理接口 -----
// 包含耗时诊断：预热 20 次后，统计 100 次各阶段平均耗时（微秒）
std::vector<BBox> YOLOInfer::Infer(const cv::Mat& image) {
    if (!initialized_) {
        std::cerr << "[ERROR] Infer called but object is not initialized" << std::endl;
        return {};
    }

    // 静态变量：跨调用保持，用于累计各阶段耗时
    static int call_count = 0;
    static std::chrono::microseconds pre_sum{0}, infer_sum{0}, post_sum{0};
    static constexpr int kDiagWarmup = 20;   // 预热次数（排除冷启动影响）
    static constexpr int kDiagRuns   = 100;  // 统计次数

    auto t0 = std::chrono::high_resolution_clock::now();
    Preprocess(image);          // GPU 预处理
    auto t1 = std::chrono::high_resolution_clock::now();
    DoInference();              // TensorRT 推理
    auto t2 = std::chrono::high_resolution_clock::now();
    auto boxes = Postprocess(); // 结果解析 + 超时监控
    auto t3 = std::chrono::high_resolution_clock::now();

    ++call_count;
    // 跳过预热期，累计有效统计
    if (call_count > kDiagWarmup && call_count <= kDiagWarmup + kDiagRuns) {
        pre_sum   += std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0);
        infer_sum += std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1);
        post_sum  += std::chrono::duration_cast<std::chrono::microseconds>(t3 - t2);
    }
    // 统计满 100 次后，输出各阶段平均耗时
    if (call_count == kDiagWarmup + kDiagRuns) {
        std::cout << "[Profile] Preprocess avg: " << pre_sum.count() / kDiagRuns
                  << " us, Inference avg: " << infer_sum.count() / kDiagRuns
                  << " us, Postprocess avg: " << post_sum.count() / kDiagRuns
                  << " us" << std::endl;
    }

    return boxes;
}