// ============================================================
// Copyright (c) 2026 FutureDriver
// SPDX-License-Identifier: MIT
//
// 文件：bt_nodes.cpp
// 功能：BT.CPP 行为树自定义节点
// 作者：FutureDriver
// 日期：2026-07-12
// ============================================================

#include <behaviortree_cpp/bt_factory.h>
#include <string>
#include <iostream>

// 存储最新检测结果（由 ROS2 回调更新）
static bool g_obstacle_detected = false;
static float g_max_conf = 0.0f;

void set_bt_detection(bool detected, float max_conf) {
    g_obstacle_detected = detected;
    g_max_conf = max_conf;
}

// 条件节点：检查是否检测到障碍物
class CheckObstacle : public BT::ConditionNode {
public:
    CheckObstacle(const std::string& name, const BT::NodeConfig& config)
        : BT::ConditionNode(name, config) {}
    static BT::PortsList providedPorts() { return {}; }
    BT::NodeStatus tick() override {
        if (g_obstacle_detected && g_max_conf > 0.5f) {
            std::cout << "[BT] Obstacle detected, conf: " << g_max_conf << std::endl;
            return BT::NodeStatus::SUCCESS;
        }
        return BT::NodeStatus::FAILURE;
    }
};

// 条件节点：检查高置信度障碍物
class CheckHighConfidence : public BT::ConditionNode {
public:
    CheckHighConfidence(const std::string& name, const BT::NodeConfig& config)
        : BT::ConditionNode(name, config) {}
    static BT::PortsList providedPorts() { return {}; }
    BT::NodeStatus tick() override {
        if (g_obstacle_detected && g_max_conf > 0.9f) {
            std::cout << "[BT] High confidence obstacle!" << std::endl;
            return BT::NodeStatus::SUCCESS;
        }
        return BT::NodeStatus::FAILURE;
    }
};

// 动作节点：减速
class SlowDown : public BT::SyncActionNode {
public:
    SlowDown(const std::string& name, const BT::NodeConfig& config)
        : BT::SyncActionNode(name, config) {}
    static BT::PortsList providedPorts() { return {}; }
    BT::NodeStatus tick() override {
        std::cout << "[BT] Action: Slow down" << std::endl;
        return BT::NodeStatus::SUCCESS;
    }
};

// 动作节点：紧急停止
class EmergencyStop : public BT::SyncActionNode {
public:
    EmergencyStop(const std::string& name, const BT::NodeConfig& config)
        : BT::SyncActionNode(name, config) {}
    static BT::PortsList providedPorts() { return {}; }
    BT::NodeStatus tick() override {
        std::cout << "[BT] Action: Emergency stop!" << std::endl;
        return BT::NodeStatus::SUCCESS;
    }
};

// 注册所有自定义节点到工厂
void register_bt_nodes(BT::BehaviorTreeFactory& factory) {
    factory.registerNodeType<CheckObstacle>("CheckObstacle");
    factory.registerNodeType<CheckHighConfidence>("CheckHighConfidence");
    factory.registerNodeType<SlowDown>("SlowDown");
    factory.registerNodeType<EmergencyStop>("EmergencyStop");
}
