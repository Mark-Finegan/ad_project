// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ad_messages:msg/EStop.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/e_stop.h"


#ifndef AD_MESSAGES__MSG__DETAIL__E_STOP__STRUCT_H_
#define AD_MESSAGES__MSG__DETAIL__E_STOP__STRUCT_H_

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

/// Struct defined in msg/EStop in the package ad_messages.
typedef struct ad_messages__msg__EStop
{
  std_msgs__msg__Header header;
  bool e_stop_active;
} ad_messages__msg__EStop;

// Struct for a sequence of ad_messages__msg__EStop.
typedef struct ad_messages__msg__EStop__Sequence
{
  ad_messages__msg__EStop * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ad_messages__msg__EStop__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AD_MESSAGES__MSG__DETAIL__E_STOP__STRUCT_H_
