// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from yolo_detector:msg/DetectionResult.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "yolo_detector/msg/detail/detection_result__rosidl_typesupport_introspection_c.h"
#include "yolo_detector/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "yolo_detector/msg/detail/detection_result__functions.h"
#include "yolo_detector/msg/detail/detection_result__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `confidences`
// Member `class_ids`
// Member `x1`
// Member `y1`
// Member `x2`
// Member `y2`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  yolo_detector__msg__DetectionResult__init(message_memory);
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_fini_function(void * message_memory)
{
  yolo_detector__msg__DetectionResult__fini(message_memory);
}

size_t yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__confidences(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__confidences(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__confidences(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__confidences(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__confidences(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__confidences(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__confidences(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__confidences(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__class_ids(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__class_ids(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__class_ids(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__class_ids(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__class_ids(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__class_ids(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__class_ids(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__class_ids(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__x1(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__x1(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__x1(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__x1(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__x1(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__x1(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__x1(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__x1(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__y1(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__y1(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__y1(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__y1(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__y1(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__y1(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__y1(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__y1(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__x2(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__x2(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__x2(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__x2(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__x2(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__x2(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__x2(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__x2(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__y2(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__y2(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__y2(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__y2(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__y2(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__y2(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__y2(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__y2(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_member_array[7] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector__msg__DetectionResult, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "confidences",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector__msg__DetectionResult, confidences),  // bytes offset in struct
    NULL,  // default value
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__confidences,  // size() function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__confidences,  // get_const(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__confidences,  // get(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__confidences,  // fetch(index, &value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__confidences,  // assign(index, value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__confidences  // resize(index) function pointer
  },
  {
    "class_ids",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector__msg__DetectionResult, class_ids),  // bytes offset in struct
    NULL,  // default value
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__class_ids,  // size() function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__class_ids,  // get_const(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__class_ids,  // get(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__class_ids,  // fetch(index, &value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__class_ids,  // assign(index, value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__class_ids  // resize(index) function pointer
  },
  {
    "x1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector__msg__DetectionResult, x1),  // bytes offset in struct
    NULL,  // default value
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__x1,  // size() function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__x1,  // get_const(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__x1,  // get(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__x1,  // fetch(index, &value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__x1,  // assign(index, value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__x1  // resize(index) function pointer
  },
  {
    "y1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector__msg__DetectionResult, y1),  // bytes offset in struct
    NULL,  // default value
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__y1,  // size() function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__y1,  // get_const(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__y1,  // get(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__y1,  // fetch(index, &value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__y1,  // assign(index, value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__y1  // resize(index) function pointer
  },
  {
    "x2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector__msg__DetectionResult, x2),  // bytes offset in struct
    NULL,  // default value
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__x2,  // size() function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__x2,  // get_const(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__x2,  // get(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__x2,  // fetch(index, &value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__x2,  // assign(index, value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__x2  // resize(index) function pointer
  },
  {
    "y2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(yolo_detector__msg__DetectionResult, y2),  // bytes offset in struct
    NULL,  // default value
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__size_function__DetectionResult__y2,  // size() function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_const_function__DetectionResult__y2,  // get_const(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__get_function__DetectionResult__y2,  // get(index) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__fetch_function__DetectionResult__y2,  // fetch(index, &value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__assign_function__DetectionResult__y2,  // assign(index, value) function pointer
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__resize_function__DetectionResult__y2  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_members = {
  "yolo_detector__msg",  // message namespace
  "DetectionResult",  // message name
  7,  // number of fields
  sizeof(yolo_detector__msg__DetectionResult),
  false,  // has_any_key_member_
  yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_member_array,  // message members
  yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_init_function,  // function to initialize message memory (memory has to be allocated)
  yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_type_support_handle = {
  0,
  &yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_members,
  get_message_typesupport_handle_function,
  &yolo_detector__msg__DetectionResult__get_type_hash,
  &yolo_detector__msg__DetectionResult__get_type_description,
  &yolo_detector__msg__DetectionResult__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_yolo_detector
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, yolo_detector, msg, DetectionResult)() {
  yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_type_support_handle.typesupport_identifier) {
    yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &yolo_detector__msg__DetectionResult__rosidl_typesupport_introspection_c__DetectionResult_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
