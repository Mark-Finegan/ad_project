// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ad_messages:msg/Proximity.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/proximity.h"


#ifndef AD_MESSAGES__MSG__DETAIL__PROXIMITY__STRUCT_H_
#define AD_MESSAGES__MSG__DETAIL__PROXIMITY__STRUCT_H_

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

/// Struct defined in msg/Proximity in the package ad_messages.
typedef struct ad_messages__msg__Proximity
{
  std_msgs__msg__Header header;
  uint16_t proximity;
} ad_messages__msg__Proximity;

// Struct for a sequence of ad_messages__msg__Proximity.
typedef struct ad_messages__msg__Proximity__Sequence
{
  ad_messages__msg__Proximity * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ad_messages__msg__Proximity__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AD_MESSAGES__MSG__DETAIL__PROXIMITY__STRUCT_H_
