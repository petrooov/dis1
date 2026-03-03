// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from homework1_package:msg/CustomMessage.idl
// generated code does not contain a copyright notice

#include "homework1_package/msg/detail/custom_message__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_homework1_package
const rosidl_type_hash_t *
homework1_package__msg__CustomMessage__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x77, 0xa5, 0x28, 0xf2, 0x93, 0xf6, 0xd0, 0x91,
      0x80, 0xe0, 0xd9, 0xe7, 0x4d, 0x1c, 0x4a, 0xb0,
      0xfd, 0xe4, 0xbf, 0x50, 0x51, 0x95, 0xe8, 0x15,
      0xdb, 0xff, 0x90, 0x32, 0xc4, 0x19, 0x58, 0x1e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char homework1_package__msg__CustomMessage__TYPE_NAME[] = "homework1_package/msg/CustomMessage";

// Define type names, field names, and default values
static char homework1_package__msg__CustomMessage__FIELD_NAME__content[] = "content";
static char homework1_package__msg__CustomMessage__FIELD_NAME__number[] = "number";
static char homework1_package__msg__CustomMessage__FIELD_NAME__flag[] = "flag";

static rosidl_runtime_c__type_description__Field homework1_package__msg__CustomMessage__FIELDS[] = {
  {
    {homework1_package__msg__CustomMessage__FIELD_NAME__content, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {homework1_package__msg__CustomMessage__FIELD_NAME__number, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {homework1_package__msg__CustomMessage__FIELD_NAME__flag, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
homework1_package__msg__CustomMessage__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {homework1_package__msg__CustomMessage__TYPE_NAME, 35, 35},
      {homework1_package__msg__CustomMessage__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string content\n"
  "int32 number\n"
  "bool flag";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
homework1_package__msg__CustomMessage__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {homework1_package__msg__CustomMessage__TYPE_NAME, 35, 35},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 38, 38},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
homework1_package__msg__CustomMessage__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *homework1_package__msg__CustomMessage__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
