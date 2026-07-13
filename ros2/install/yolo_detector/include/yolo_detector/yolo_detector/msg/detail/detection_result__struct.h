// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from yolo_detector:msg/DetectionResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "yolo_detector/msg/detection_result.h"


#ifndef YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__STRUCT_H_
#define YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'confidences'
// Member 'class_ids'
// Member 'x1'
// Member 'y1'
// Member 'x2'
// Member 'y2'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/DetectionResult in the package yolo_detector.
/**
  * 检测结果消息
  * 用于在感知节点和决策节点之间传递 YOLO 推理结果
 */
typedef struct yolo_detector__msg__DetectionResult
{
  /// 时间戳和坐标系信息
  std_msgs__msg__Header header;
  /// 每个检测框的置信度 [0, 1]
  rosidl_runtime_c__double__Sequence confidences;
  /// 每个检测框的类别 ID
  rosidl_runtime_c__int32__Sequence class_ids;
  /// 每个检测框的左上角 x 坐标（像素）
  rosidl_runtime_c__double__Sequence x1;
  /// 每个检测框的左上角 y 坐标（像素）
  rosidl_runtime_c__double__Sequence y1;
  /// 每个检测框的右下角 x 坐标（像素）
  rosidl_runtime_c__double__Sequence x2;
  /// 每个检测框的右下角 y 坐标（像素）
  rosidl_runtime_c__double__Sequence y2;
} yolo_detector__msg__DetectionResult;

// Struct for a sequence of yolo_detector__msg__DetectionResult.
typedef struct yolo_detector__msg__DetectionResult__Sequence
{
  yolo_detector__msg__DetectionResult * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} yolo_detector__msg__DetectionResult__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__STRUCT_H_
