#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/image.hpp>
#include "yolo_detector/msg/detection_result.hpp"

class YOLODetectorNode : public rclcpp::Node {
public:
    YOLODetectorNode() : Node("yolo_detector") {
        // 订阅图像话题（QoS: BEST_EFFORT + VOLATILE，图像允许丢帧）
        auto image_qos = rclcpp::QoS(rclcpp::KeepLast(1)).best_effort().durability_volatile();
        sub_ = this->create_subscription<sensor_msgs::msg::Image>(
            "/camera/image_raw", image_qos,
            std::bind(&YOLODetectorNode::image_callback, this, std::placeholders::_1));

        // 发布检测结果（QoS: RELIABLE + KEEP_LAST=1，检测结果不能丢）
        auto det_qos = rclcpp::QoS(rclcpp::KeepLast(1)).reliable();
        pub_ = this->create_publisher<yolo_detector::msg::DetectionResult>(
            "/perception/detections", det_qos);

        RCLCPP_INFO(this->get_logger(), "YOLO Detector Node started");
    }

private:
    void image_callback(const sensor_msgs::msg::Image::SharedPtr msg) {
        // TODO: 将 ROS 图像消息转为 cv::Mat，调用 YOLOInfer::Infer()
        // TODO: 将检测结果填充到 DetectionResult 消息并发布
        RCLCPP_DEBUG(this->get_logger(), "Received image: %dx%d", msg->width, msg->height);
    }

    rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr sub_;
    rclcpp::Publisher<yolo_detector::msg::DetectionResult>::SharedPtr pub_;
};

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<YOLODetectorNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
