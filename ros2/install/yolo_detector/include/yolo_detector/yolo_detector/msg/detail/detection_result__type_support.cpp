// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from yolo_detector:msg/DetectionResult.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "yolo_detector/msg/detail/detection_result__functions.h"
#include "yolo_detector/msg/detail/detection_result__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace yolo_detector
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void DetectionResult_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) yolo_detector::msg::DetectionResult(_init);
}

void DetectionResult_fini_function(void * message_memory)
{
  auto typed_message = static_cast<yolo_detector::msg::DetectionResult *>(message_memory);
  typed_message->~DetectionResult();
}

size_t size_function__DetectionResult__confidences(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__DetectionResult__confidences(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__DetectionResult__confidences(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__DetectionResult__confidences(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__DetectionResult__confidences(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__DetectionResult__confidences(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__DetectionResult__confidences(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__DetectionResult__confidences(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

size_t size_function__DetectionResult__class_ids(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__DetectionResult__class_ids(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__DetectionResult__class_ids(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__DetectionResult__class_ids(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__DetectionResult__class_ids(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__DetectionResult__class_ids(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__DetectionResult__class_ids(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__DetectionResult__class_ids(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__DetectionResult__x1(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__DetectionResult__x1(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__DetectionResult__x1(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__DetectionResult__x1(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__DetectionResult__x1(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__DetectionResult__x1(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__DetectionResult__x1(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__DetectionResult__x1(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

size_t size_function__DetectionResult__y1(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__DetectionResult__y1(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__DetectionResult__y1(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__DetectionResult__y1(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__DetectionResult__y1(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__DetectionResult__y1(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__DetectionResult__y1(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__DetectionResult__y1(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

size_t size_function__DetectionResult__x2(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__DetectionResult__x2(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__DetectionResult__x2(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__DetectionResult__x2(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__DetectionResult__x2(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__DetectionResult__x2(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__DetectionResult__x2(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__DetectionResult__x2(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

size_t size_function__DetectionResult__y2(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__DetectionResult__y2(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__DetectionResult__y2(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__DetectionResult__y2(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__DetectionResult__y2(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__DetectionResult__y2(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__DetectionResult__y2(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__DetectionResult__y2(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember DetectionResult_message_member_array[7] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector::msg::DetectionResult, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "confidences",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector::msg::DetectionResult, confidences),  // bytes offset in struct
    nullptr,  // default value
    size_function__DetectionResult__confidences,  // size() function pointer
    get_const_function__DetectionResult__confidences,  // get_const(index) function pointer
    get_function__DetectionResult__confidences,  // get(index) function pointer
    fetch_function__DetectionResult__confidences,  // fetch(index, &value) function pointer
    assign_function__DetectionResult__confidences,  // assign(index, value) function pointer
    resize_function__DetectionResult__confidences  // resize(index) function pointer
  },
  {
    "class_ids",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector::msg::DetectionResult, class_ids),  // bytes offset in struct
    nullptr,  // default value
    size_function__DetectionResult__class_ids,  // size() function pointer
    get_const_function__DetectionResult__class_ids,  // get_const(index) function pointer
    get_function__DetectionResult__class_ids,  // get(index) function pointer
    fetch_function__DetectionResult__class_ids,  // fetch(index, &value) function pointer
    assign_function__DetectionResult__class_ids,  // assign(index, value) function pointer
    resize_function__DetectionResult__class_ids  // resize(index) function pointer
  },
  {
    "x1",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector::msg::DetectionResult, x1),  // bytes offset in struct
    nullptr,  // default value
    size_function__DetectionResult__x1,  // size() function pointer
    get_const_function__DetectionResult__x1,  // get_const(index) function pointer
    get_function__DetectionResult__x1,  // get(index) function pointer
    fetch_function__DetectionResult__x1,  // fetch(index, &value) function pointer
    assign_function__DetectionResult__x1,  // assign(index, value) function pointer
    resize_function__DetectionResult__x1  // resize(index) function pointer
  },
  {
    "y1",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector::msg::DetectionResult, y1),  // bytes offset in struct
    nullptr,  // default value
    size_function__DetectionResult__y1,  // size() function pointer
    get_const_function__DetectionResult__y1,  // get_const(index) function pointer
    get_function__DetectionResult__y1,  // get(index) function pointer
    fetch_function__DetectionResult__y1,  // fetch(index, &value) function pointer
    assign_function__DetectionResult__y1,  // assign(index, value) function pointer
    resize_function__DetectionResult__y1  // resize(index) function pointer
  },
  {
    "x2",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector::msg::DetectionResult, x2),  // bytes offset in struct
    nullptr,  // default value
    size_function__DetectionResult__x2,  // size() function pointer
    get_const_function__DetectionResult__x2,  // get_const(index) function pointer
    get_function__DetectionResult__x2,  // get(index) function pointer
    fetch_function__DetectionResult__x2,  // fetch(index, &value) function pointer
    assign_function__DetectionResult__x2,  // assign(index, value) function pointer
    resize_function__DetectionResult__x2  // resize(index) function pointer
  },
  {
    "y2",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector::msg::DetectionResult, y2),  // bytes offset in struct
    nullptr,  // default value
    size_function__DetectionResult__y2,  // size() function pointer
    get_const_function__DetectionResult__y2,  // get_const(index) function pointer
    get_function__DetectionResult__y2,  // get(index) function pointer
    fetch_function__DetectionResult__y2,  // fetch(index, &value) function pointer
    assign_function__DetectionResult__y2,  // assign(index, value) function pointer
    resize_function__DetectionResult__y2  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers DetectionResult_message_members = {
  "yolo_detector::msg",  // message namespace
  "DetectionResult",  // message name
  7,  // number of fields
  sizeof(yolo_detector::msg::DetectionResult),
  false,  // has_any_key_member_
  DetectionResult_message_member_array,  // message members
  DetectionResult_init_function,  // function to initialize message memory (memory has to be allocated)
  DetectionResult_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t DetectionResult_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &DetectionResult_message_members,
  get_message_typesupport_handle_function,
  &yolo_detector__msg__DetectionResult__get_type_hash,
  &yolo_detector__msg__DetectionResult__get_type_description,
  &yolo_detector__msg__DetectionResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace yolo_detector


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<yolo_detector::msg::DetectionResult>()
{
  return &::yolo_detector::msg::rosidl_typesupport_introspection_cpp::DetectionResult_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, yolo_detector, msg, DetectionResult)() {
  return &::yolo_detector::msg::rosidl_typesupport_introspection_cpp::DetectionResult_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
