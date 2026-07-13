// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from yolo_detector:msg/DetectionResult.idl
// generated code does not contain a copyright notice
#include "yolo_detector/msg/detail/detection_result__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `confidences`
// Member `class_ids`
// Member `x1`
// Member `y1`
// Member `x2`
// Member `y2`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
yolo_detector__msg__DetectionResult__init(yolo_detector__msg__DetectionResult * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    yolo_detector__msg__DetectionResult__fini(msg);
    return false;
  }
  // confidences
  if (!rosidl_runtime_c__double__Sequence__init(&msg->confidences, 0)) {
    yolo_detector__msg__DetectionResult__fini(msg);
    return false;
  }
  // class_ids
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->class_ids, 0)) {
    yolo_detector__msg__DetectionResult__fini(msg);
    return false;
  }
  // x1
  if (!rosidl_runtime_c__double__Sequence__init(&msg->x1, 0)) {
    yolo_detector__msg__DetectionResult__fini(msg);
    return false;
  }
  // y1
  if (!rosidl_runtime_c__double__Sequence__init(&msg->y1, 0)) {
    yolo_detector__msg__DetectionResult__fini(msg);
    return false;
  }
  // x2
  if (!rosidl_runtime_c__double__Sequence__init(&msg->x2, 0)) {
    yolo_detector__msg__DetectionResult__fini(msg);
    return false;
  }
  // y2
  if (!rosidl_runtime_c__double__Sequence__init(&msg->y2, 0)) {
    yolo_detector__msg__DetectionResult__fini(msg);
    return false;
  }
  return true;
}

void
yolo_detector__msg__DetectionResult__fini(yolo_detector__msg__DetectionResult * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // confidences
  rosidl_runtime_c__double__Sequence__fini(&msg->confidences);
  // class_ids
  rosidl_runtime_c__int32__Sequence__fini(&msg->class_ids);
  // x1
  rosidl_runtime_c__double__Sequence__fini(&msg->x1);
  // y1
  rosidl_runtime_c__double__Sequence__fini(&msg->y1);
  // x2
  rosidl_runtime_c__double__Sequence__fini(&msg->x2);
  // y2
  rosidl_runtime_c__double__Sequence__fini(&msg->y2);
}

bool
yolo_detector__msg__DetectionResult__are_equal(const yolo_detector__msg__DetectionResult * lhs, const yolo_detector__msg__DetectionResult * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // confidences
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->confidences), &(rhs->confidences)))
  {
    return false;
  }
  // class_ids
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->class_ids), &(rhs->class_ids)))
  {
    return false;
  }
  // x1
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->x1), &(rhs->x1)))
  {
    return false;
  }
  // y1
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->y1), &(rhs->y1)))
  {
    return false;
  }
  // x2
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->x2), &(rhs->x2)))
  {
    return false;
  }
  // y2
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->y2), &(rhs->y2)))
  {
    return false;
  }
  return true;
}

bool
yolo_detector__msg__DetectionResult__copy(
  const yolo_detector__msg__DetectionResult * input,
  yolo_detector__msg__DetectionResult * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // confidences
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->confidences), &(output->confidences)))
  {
    return false;
  }
  // class_ids
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->class_ids), &(output->class_ids)))
  {
    return false;
  }
  // x1
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->x1), &(output->x1)))
  {
    return false;
  }
  // y1
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->y1), &(output->y1)))
  {
    return false;
  }
  // x2
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->x2), &(output->x2)))
  {
    return false;
  }
  // y2
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->y2), &(output->y2)))
  {
    return false;
  }
  return true;
}

yolo_detector__msg__DetectionResult *
yolo_detector__msg__DetectionResult__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_detector__msg__DetectionResult * msg = (yolo_detector__msg__DetectionResult *)allocator.allocate(sizeof(yolo_detector__msg__DetectionResult), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(yolo_detector__msg__DetectionResult));
  bool success = yolo_detector__msg__DetectionResult__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
yolo_detector__msg__DetectionResult__destroy(yolo_detector__msg__DetectionResult * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    yolo_detector__msg__DetectionResult__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
yolo_detector__msg__DetectionResult__Sequence__init(yolo_detector__msg__DetectionResult__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_detector__msg__DetectionResult * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(yolo_detector__msg__DetectionResult)) {
      return false;
    }
    data = (yolo_detector__msg__DetectionResult *)allocator.zero_allocate(size, sizeof(yolo_detector__msg__DetectionResult), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = yolo_detector__msg__DetectionResult__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        yolo_detector__msg__DetectionResult__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
yolo_detector__msg__DetectionResult__Sequence__fini(yolo_detector__msg__DetectionResult__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      yolo_detector__msg__DetectionResult__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

yolo_detector__msg__DetectionResult__Sequence *
yolo_detector__msg__DetectionResult__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_detector__msg__DetectionResult__Sequence * array = (yolo_detector__msg__DetectionResult__Sequence *)allocator.allocate(sizeof(yolo_detector__msg__DetectionResult__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = yolo_detector__msg__DetectionResult__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
yolo_detector__msg__DetectionResult__Sequence__destroy(yolo_detector__msg__DetectionResult__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    yolo_detector__msg__DetectionResult__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
yolo_detector__msg__DetectionResult__Sequence__are_equal(const yolo_detector__msg__DetectionResult__Sequence * lhs, const yolo_detector__msg__DetectionResult__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!yolo_detector__msg__DetectionResult__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
yolo_detector__msg__DetectionResult__Sequence__copy(
  const yolo_detector__msg__DetectionResult__Sequence * input,
  yolo_detector__msg__DetectionResult__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(yolo_detector__msg__DetectionResult)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(yolo_detector__msg__DetectionResult);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    yolo_detector__msg__DetectionResult * data =
      (yolo_detector__msg__DetectionResult *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!yolo_detector__msg__DetectionResult__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          yolo_detector__msg__DetectionResult__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!yolo_detector__msg__DetectionResult__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
