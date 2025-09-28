// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice
#ifndef AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "ad_messages/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "ad_messages/msg/detail/speed_control__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
bool cdr_serialize_ad_messages__msg__SpeedControl(
  const ad_messages__msg__SpeedControl * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
bool cdr_deserialize_ad_messages__msg__SpeedControl(
  eprosima::fastcdr::Cdr &,
  ad_messages__msg__SpeedControl * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
size_t get_serialized_size_ad_messages__msg__SpeedControl(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
size_t max_serialized_size_ad_messages__msg__SpeedControl(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
bool cdr_serialize_key_ad_messages__msg__SpeedControl(
  const ad_messages__msg__SpeedControl * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
size_t get_serialized_size_key_ad_messages__msg__SpeedControl(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
size_t max_serialized_size_key_ad_messages__msg__SpeedControl(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ad_messages
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ad_messages, msg, SpeedControl)();

#ifdef __cplusplus
}
#endif

#endif  // AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
