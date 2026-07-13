// ============================================================
// Copyright (c) 2026 FutureDriver
// SPDX-License-Identifier: MIT
//
// 文件：decision_node.cpp
// 功能：决策节点，订阅检测结果，运行行为树，发布决策状态
// 作者：FutureDriver
// 日期：2026-07-12
// ============================================================

#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/string.hpp>
#include <ament_index_cpp/get_package_share_directory.hpp>
#include "yolo_detector/msg/detection_result.hpp"
#include <behaviortree_cpp/bt_factory.h>

extern void set_bt_detection(bool detected, float max_conf);
extern void register_bt_nodes(BT::BehaviorTreeFactory& factory);

class DecisionNode : public rclcpp::Node {
public:
    DecisionNode() : Node("decision_node") {
        auto det_qos = rclcpp::QoS(rclcpp::KeepLast(1)).reliable();
        sub_ = this->create_subscription<yolo_detector::msg::DetectionResult>(
            "/perception/detections", det_qos,
            std::bind(&DecisionNode::detection_callback, this, std::placeholders::_1));

        state_pub_ = this->create_publisher<std_msgs::msg::String>("/decision/status", 10);

        register_bt_nodes(factory_);

        // 动态获取包共享目录，不用硬编码路径
        std::string package_share = ament_index_cpp::get_package_share_directory("decision");
        std::string bt_xml = package_share + "/bt_tree/obstacle_avoidance.xml";
        bt_tree_ = factory_.createTreeFromFile(bt_xml);

        RCLCPP_INFO(this->get_logger(), "Decision Node started (BT mode)");
    }

private:
    void detection_callback(const yolo_detector::msg::DetectionResult::SharedPtr msg) {
        bool obstacle = (msg->confidences.size() > 0);
        float max_conf = obstacle ? msg->confidences[0] : 0.0f;
        set_bt_detection(obstacle, max_conf);
        BT::NodeStatus bt_status = bt_tree_.tickWhileRunning();

        std_msgs::msg::String status_msg;
        status_msg.data = (bt_status == BT::NodeStatus::RUNNING) ? "PROCESSING" : "IDLE";
        state_pub_->publish(status_msg);

        RCLCPP_INFO(this->get_logger(), "BT ticked: obstacle=%d, conf=%.2f, status=%s",
                    obstacle, max_conf, status_msg.data.c_str());
    }

    rclcpp::Subscription<yolo_detector::msg::DetectionResult>::SharedPtr sub_;
    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr state_pub_;
    BT::BehaviorTreeFactory factory_;
    BT::Tree bt_tree_;
};

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<DecisionNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}