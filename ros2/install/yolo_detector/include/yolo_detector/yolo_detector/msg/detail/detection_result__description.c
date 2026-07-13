// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from yolo_detector:msg/DetectionResult.idl
// generated code does not contain a copyright notice

#include "yolo_detector/msg/detail/detection_result__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_yolo_detector
const rosidl_type_hash_t *
yolo_detector__msg__DetectionResult__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9d, 0xc0, 0x91, 0xd0, 0x8a, 0xc0, 0x3d, 0x0e,
      0xc6, 0x1c, 0xb6, 0x6e, 0x9e, 0xc3, 0x5e, 0xfe,
      0x11, 0x80, 0xf7, 0x18, 0x39, 0xd9, 0x75, 0x7c,
      0xc4, 0x46, 0xe3, 0x6f, 0x67, 0x72, 0xd9, 0xf5,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char yolo_detector__msg__DetectionResult__TYPE_NAME[] = "yolo_detector/msg/DetectionResult";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char yolo_detector__msg__DetectionResult__FIELD_NAME__header[] = "header";
static char yolo_detector__msg__DetectionResult__FIELD_NAME__confidences[] = "confidences";
static char yolo_detector__msg__DetectionResult__FIELD_NAME__class_ids[] = "class_ids";
static char yolo_detector__msg__DetectionResult__FIELD_NAME__x1[] = "x1";
static char yolo_detector__msg__DetectionResult__FIELD_NAME__y1[] = "y1";
static char yolo_detector__msg__DetectionResult__FIELD_NAME__x2[] = "x2";
static char yolo_detector__msg__DetectionResult__FIELD_NAME__y2[] = "y2";

static rosidl_runtime_c__type_description__Field yolo_detector__msg__DetectionResult__FIELDS[] = {
  {
    {yolo_detector__msg__DetectionResult__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {yolo_detector__msg__DetectionResult__FIELD_NAME__confidences, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {yolo_detector__msg__DetectionResult__FIELD_NAME__class_ids, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {yolo_detector__msg__DetectionResult__FIELD_NAME__x1, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {yolo_detector__msg__DetectionResult__FIELD_NAME__y1, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {yolo_detector__msg__DetectionResult__FIELD_NAME__x2, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {yolo_detector__msg__DetectionResult__FIELD_NAME__y2, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription yolo_detector__msg__DetectionResult__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
yolo_detector__msg__DetectionResult__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {yolo_detector__msg__DetectionResult__TYPE_NAME, 33, 33},
      {yolo_detector__msg__DetectionResult__FIELDS, 7, 7},
    },
    {yolo_detector__msg__DetectionResult__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# \\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe7\\xbb\\x93\\xe6\\x9e\\x9c\\xe6\\xb6\\x88\\xe6\\x81\\xaf\n"
  "# \\xe7\\x94\\xa8\\xe4\\xba\\x8e\\xe5\\x9c\\xa8\\xe6\\x84\\x9f\\xe7\\x9f\\xa5\\xe8\\x8a\\x82\\xe7\\x82\\xb9\\xe5\\x92\\x8c\\xe5\\x86\\xb3\\xe7\\xad\\x96\\xe8\\x8a\\x82\\xe7\\x82\\xb9\\xe4\\xb9\\x8b\\xe9\\x97\\xb4\\xe4\\xbc\\xa0\\xe9\\x80\\x92 YOLO \\xe6\\x8e\\xa8\\xe7\\x90\\x86\\xe7\\xbb\\x93\\xe6\\x9e\\x9c\n"
  "\n"
  "std_msgs/Header header       # \\xe6\\x97\\xb6\\xe9\\x97\\xb4\\xe6\\x88\\xb3\\xe5\\x92\\x8c\\xe5\\x9d\\x90\\xe6\\xa0\\x87\\xe7\\xb3\\xbb\\xe4\\xbf\\xa1\\xe6\\x81\\xaf\n"
  "float64[] confidences        # \\xe6\\xaf\\x8f\\xe4\\xb8\\xaa\\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe6\\xa1\\x86\\xe7\\x9a\\x84\\xe7\\xbd\\xae\\xe4\\xbf\\xa1\\xe5\\xba\\xa6 [0, 1]\n"
  "int32[] class_ids            # \\xe6\\xaf\\x8f\\xe4\\xb8\\xaa\\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe6\\xa1\\x86\\xe7\\x9a\\x84\\xe7\\xb1\\xbb\\xe5\\x88\\xab ID\n"
  "float64[] x1                 # \\xe6\\xaf\\x8f\\xe4\\xb8\\xaa\\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe6\\xa1\\x86\\xe7\\x9a\\x84\\xe5\\xb7\\xa6\\xe4\\xb8\\x8a\\xe8\\xa7\\x92 x \\xe5\\x9d\\x90\\xe6\\xa0\\x87\\xef\\xbc\\x88\\xe5\\x83\\x8f\\xe7\\xb4\\xa0\\xef\\xbc\\x89\n"
  "float64[] y1                 # \\xe6\\xaf\\x8f\\xe4\\xb8\\xaa\\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe6\\xa1\\x86\\xe7\\x9a\\x84\\xe5\\xb7\\xa6\\xe4\\xb8\\x8a\\xe8\\xa7\\x92 y \\xe5\\x9d\\x90\\xe6\\xa0\\x87\\xef\\xbc\\x88\\xe5\\x83\\x8f\\xe7\\xb4\\xa0\\xef\\xbc\\x89\n"
  "float64[] x2                 # \\xe6\\xaf\\x8f\\xe4\\xb8\\xaa\\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe6\\xa1\\x86\\xe7\\x9a\\x84\\xe5\\x8f\\xb3\\xe4\\xb8\\x8b\\xe8\\xa7\\x92 x \\xe5\\x9d\\x90\\xe6\\xa0\\x87\\xef\\xbc\\x88\\xe5\\x83\\x8f\\xe7\\xb4\\xa0\\xef\\xbc\\x89\n"
  "float64[] y2                 # \\xe6\\xaf\\x8f\\xe4\\xb8\\xaa\\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe6\\xa1\\x86\\xe7\\x9a\\x84\\xe5\\x8f\\xb3\\xe4\\xb8\\x8b\\xe8\\xa7\\x92 y \\xe5\\x9d\\x90\\xe6\\xa0\\x87\\xef\\xbc\\x88\\xe5\\x83\\x8f\\xe7\\xb4\\xa0\\xef\\xbc\\x89";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
yolo_detector__msg__DetectionResult__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {yolo_detector__msg__DetectionResult__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 371, 371},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
yolo_detector__msg__DetectionResult__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *yolo_detector__msg__DetectionResult__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
