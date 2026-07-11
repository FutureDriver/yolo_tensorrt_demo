// ============================================================
// Copyright (c) 2026 FutureDriver
// SPDX-License-Identifier: MIT
//
// 文件：yolo_infer.hpp
// 功能：YOLOv8 TensorRT 高性能推理类声明，封装引擎加载、预处理、推理与后处理
// 作者：FutureDriver
// 日期：2026-05-06
// ============================================================

#pragma once

#include <cuda_runtime_api.h>
#include <NvInfer.h>
#include <opencv2/opencv.hpp>

#include <iostream>
#include <memory>
#include <string>
#include <vector>

// ----- 检测结果结构体 -----
struct BBox {
    float x1, y1, x2, y2;  // 边界框坐标（左上角，右下角）
    float conf;            // 置信度
    int label;             // 类别 ID
};

// ----- 日志记录器（输出警告及以上级别信息）-----
class Logger : public nvinfer1::ILogger {
    void log(Severity severity, const char* msg) noexcept override {
        if (severity <= Severity::kWARNING) {
            std::cout << "[TensorRT] " << msg << std::endl;
        }
    }
};

class YOLOInfer {
public:
    // ----- 构造 / 析构 / 移动语义 -----
    explicit YOLOInfer(const std::string& engine_path);
    ~YOLOInfer();

    // 禁止拷贝，允许移动（实现移动构造函数和移动赋值运算符）
    YOLOInfer(const YOLOInfer&) = delete;
    YOLOInfer& operator=(const YOLOInfer&) = delete;
    YOLOInfer(YOLOInfer&& other) noexcept;
    YOLOInfer& operator=(YOLOInfer&& other) noexcept;

    // ----- 核心推理接口 -----
    std::vector<BBox> Infer(const cv::Mat& image);

    // ----- 性能辅助 -----
    int GetInputWidth()  const { return input_w_; }
    int GetInputHeight() const { return input_h_; }

private:
    // 内部流水线
    void Preprocess(const cv::Mat& image);        // GPU 预处理：resize + 颜色转换 + 归一化
    void DoInference();                           // 提交推理任务到 CUDA 流
    std::vector<BBox> Postprocess();              //  解析输出 + 坐标转换 + 超时监控（NMS 已移入 GPU 引擎）

    // ----- 资源管理（RAII + 自定义删除器）-----
    // TensorRT 对象的自定义删除器：调用 destroy() 而非 delete
    struct TrtDeleter {
        template <typename T>
        void operator()(T* p) const {
            if (p) p->destroy();
        }
    };

    // TensorRT 核心组件（独占所有权，不可拷贝）
    std::unique_ptr<nvinfer1::IRuntime, TrtDeleter> runtime_;        // TensorRT 运行时
    std::unique_ptr<nvinfer1::ICudaEngine, TrtDeleter> engine_;      // 反序列化后的推理引擎
    std::unique_ptr<nvinfer1::IExecutionContext, TrtDeleter> context_; // 推理执行上下文

    // CUDA 异步流：所有 GPU 操作（预处理、推理、后处理拷贝）均提交到此流
    cudaStream_t stream_ = nullptr;

    // GPU 显存缓冲区（自定义删除器调用 cudaFree）
    struct CudaDeleter {
        void operator()(void* p) const {
            if (p) cudaFree(p);
        }
    };
    std::unique_ptr<void, CudaDeleter> input_gpu_;   // GPU 输入缓冲区（NCHW float，640x640x3）
    std::unique_ptr<void, CudaDeleter> output_gpu_;  // GPU 输出缓冲区（300x6 float，检测结果）

    // CPU 端数据缓冲
    std::vector<float> input_cpu_;   // 输入缓存（当前 GPU 预处理方案中未使用）
    std::vector<float> output_cpu_;  // 输出缓存（从 GPU 拷贝检测结果到此）

    // 绑定数组：按顺序指向输入/输出 GPU 缓冲区，供 TensorRT enqueue 使用
    std::vector<void*> buffers_;

    size_t input_size_{0};             // 输入缓冲区字节数
    size_t output_size_{0};            // 输出缓冲区字节数
    int input_w_{640}, input_h_{640};  // 模型输入尺寸
    int output_num_anchors_{0};        // 检测头锚点数量（旧版输出用，当前端到端引擎未使用）
    int output_num_classes_{0};        // 类别数（旧版输出用，当前端到端引擎未使用）

    bool initialized_ = false;         // 初始化成功标志

    const float kNormScale = 1.0f / 255.0f;  // 归一化缩放因子（旧版预处理用，当前未使用）
};