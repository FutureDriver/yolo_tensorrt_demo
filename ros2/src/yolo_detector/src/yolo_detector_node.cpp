// ============================================================
// Copyright (c) 2026 FutureDriver
// SPDX-License-Identifier: MIT
//
// 文件：yolo_detector_node.cpp
// 功能：YOLO 检测 ROS2 节点，集成决策状态机
// 作者：FutureDriver
// 日期：2026-07-12
// ============================================================

#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <std_msgs/msg/string.hpp>
#include "yolo_detector/msg/detection_result.hpp"
#include "yolo_detector/state_machine.hpp"

class YOLODetectorNode : public rclcpp::Node {
public:
    YOLODetectorNode() : Node("yolo_detector") {
        // 订阅图像话题（QoS: BEST_EFFORT + VOLATILE，图像允许丢帧）
        auto image_qos = rclcpp::QoS(rclcpp::KeepLast(1))
                             .best_effort()
                             .durability_volatile();
        sub_ = this->create_subscription<sensor_msgs::msg::Image>(
            "/camera/image_raw", image_qos,
            std::bind(&YOLODetectorNode::image_callback,
                      this, std::placeholders::_1));

        // 发布检测结果（QoS: RELIABLE + KEEP_LAST=1，检测结果不能丢）
        auto det_qos = rclcpp::QoS(rclcpp::KeepLast(1)).reliable();
        pub_ = this->create_publisher<yolo_detector::msg::DetectionResult>(
            "/perception/detections", det_qos);

        // 发布当前状态（用于调试和监控）
        state_pub_ = this->create_publisher<std_msgs::msg::String>(
            "/perception/state", 10);

        RCLCPP_INFO(this->get_logger(), "YOLO Detector Node started");
    }

private:
    void image_callback(const sensor_msgs::msg::Image::SharedPtr msg) {
        // 当前为占位实现：模拟检测结果
        // TODO: 将 ROS 图像消息转为 cv::Mat，调用 YOLOInfer::Infer()
        bool obstacle_detected = false;
        float max_conf = 0.0f;

        // 驱动状态机更新
        auto now = std::chrono::steady_clock::now();
        auto new_state = sm_.update(obstacle_detected, max_conf, now);

        // 发布当前状态
        std_msgs::msg::String state_msg;
        state_msg.data = sm_.get_state_name();
        state_pub_->publish(state_msg);

        RCLCPP_INFO(this->get_logger(),
                    "State: %s (obstacle: %d, max_conf: %.2f)",
                    sm_.get_state_name().c_str(),
                    obstacle_detected, max_conf);
    }

    rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr sub_;
    rclcpp::Publisher<yolo_detector::msg::DetectionResult>::SharedPtr pub_;
    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr state_pub_;

    yolo_detector::DetectionStateMachine sm_;
};

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<YOLODetectorNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}