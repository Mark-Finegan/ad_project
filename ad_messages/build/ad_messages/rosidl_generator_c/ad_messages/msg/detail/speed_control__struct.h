// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/speed_control.h"


#ifndef AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__STRUCT_H_
#define AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'STOP'.
enum
{
  ad_messages__msg__SpeedControl__STOP = 0
};

/// Constant 'SLOW'.
enum
{
  ad_messages__msg__SpeedControl__SLOW = 1
};

/// Constant 'FULL_SPEED'.
enum
{
  ad_messages__msg__SpeedControl__FULL_SPEED = 2
};

/// Constant 'MAX_VAL'.
enum
{
  ad_messages__msg__SpeedControl__MAX_VAL = 3
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/SpeedControl in the package ad_messages.
typedef struct ad_messages__msg__SpeedControl
{
  std_msgs__msg__Header header;
  uint8_t state;
  bool e_stop_active;
} ad_messages__msg__SpeedControl;

// Struct for a sequence of ad_messages__msg__SpeedControl.
typedef struct ad_messages__msg__SpeedControl__Sequence
{
  ad_messages__msg__SpeedControl * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ad_messages__msg__SpeedControl__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__STRUCT_H_
