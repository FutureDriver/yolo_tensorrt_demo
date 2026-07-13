// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from yolo_detector:msg/DetectionResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "yolo_detector/msg/detection_result.hpp"


#ifndef YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__BUILDER_HPP_
#define YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "yolo_detector/msg/detail/detection_result__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace yolo_detector
{

namespace msg
{

namespace builder
{

class Init_DetectionResult_y2
{
public:
  explicit Init_DetectionResult_y2(::yolo_detector::msg::DetectionResult & msg)
  : msg_(msg)
  {}
  ::yolo_detector::msg::DetectionResult y2(::yolo_detector::msg::DetectionResult::_y2_type arg)
  {
    msg_.y2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yolo_detector::msg::DetectionResult msg_;
};

class Init_DetectionResult_x2
{
public:
  explicit Init_DetectionResult_x2(::yolo_detector::msg::DetectionResult & msg)
  : msg_(msg)
  {}
  Init_DetectionResult_y2 x2(::yolo_detector::msg::DetectionResult::_x2_type arg)
  {
    msg_.x2 = std::move(arg);
    return Init_DetectionResult_y2(msg_);
  }

private:
  ::yolo_detector::msg::DetectionResult msg_;
};

class Init_DetectionResult_y1
{
public:
  explicit Init_DetectionResult_y1(::yolo_detector::msg::DetectionResult & msg)
  : msg_(msg)
  {}
  Init_DetectionResult_x2 y1(::yolo_detector::msg::DetectionResult::_y1_type arg)
  {
    msg_.y1 = std::move(arg);
    return Init_DetectionResult_x2(msg_);
  }

private:
  ::yolo_detector::msg::DetectionResult msg_;
};

class Init_DetectionResult_x1
{
public:
  explicit Init_DetectionResult_x1(::yolo_detector::msg::DetectionResult & msg)
  : msg_(msg)
  {}
  Init_DetectionResult_y1 x1(::yolo_detector::msg::DetectionResult::_x1_type arg)
  {
    msg_.x1 = std::move(arg);
    return Init_DetectionResult_y1(msg_);
  }

private:
  ::yolo_detector::msg::DetectionResult msg_;
};

class Init_DetectionResult_class_ids
{
public:
  explicit Init_DetectionResult_class_ids(::yolo_detector::msg::DetectionResult & msg)
  : msg_(msg)
  {}
  Init_DetectionResult_x1 class_ids(::yolo_detector::msg::DetectionResult::_class_ids_type arg)
  {
    msg_.class_ids = std::move(arg);
    return Init_DetectionResult_x1(msg_);
  }

private:
  ::yolo_detector::msg::DetectionResult msg_;
};

class Init_DetectionResult_confidences
{
public:
  explicit Init_DetectionResult_confidences(::yolo_detector::msg::DetectionResult & msg)
  : msg_(msg)
  {}
  Init_DetectionResult_class_ids confidences(::yolo_detector::msg::DetectionResult::_confidences_type arg)
  {
    msg_.confidences = std::move(arg);
    return Init_DetectionResult_class_ids(msg_);
  }

private:
  ::yolo_detector::msg::DetectionResult msg_;
};

class Init_DetectionResult_header
{
public:
  Init_DetectionResult_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DetectionResult_confidences header(::yolo_detector::msg::DetectionResult::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DetectionResult_confidences(msg_);
  }

private:
  ::yolo_detector::msg::DetectionResult msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::yolo_detector::msg::DetectionResult>()
{
  return yolo_detector::msg::builder::Init_DetectionResult_header();
}

}  // namespace yolo_detector

#endif  // YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__BUILDER_HPP_
