// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from yolo_detector:msg/DetectionResult.idl
// generated code does not contain a copyright notice
#ifndef YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "yolo_detector/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "yolo_detector/msg/detail/detection_result__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
bool cdr_serialize_yolo_detector__msg__DetectionResult(
  const yolo_detector__msg__DetectionResult * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
bool cdr_deserialize_yolo_detector__msg__DetectionResult(
  eprosima::fastcdr::Cdr &,
  yolo_detector__msg__DetectionResult * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
size_t get_serialized_size_yolo_detector__msg__DetectionResult(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
size_t max_serialized_size_yolo_detector__msg__DetectionResult(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
bool cdr_serialize_key_yolo_detector__msg__DetectionResult(
  const yolo_detector__msg__DetectionResult * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
size_t get_serialized_size_key_yolo_detector__msg__DetectionResult(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
size_t max_serialized_size_key_yolo_detector__msg__DetectionResult(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_yolo_detector
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, yolo_detector, msg, DetectionResult)();

#ifdef __cplusplus
}
#endif

#endif  // YOLO_DETECTOR__MSG__DETAIL__DETECTION_RESULT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
