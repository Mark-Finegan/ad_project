// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ad_messages/msg/detail/speed_control__rosidl_typesupport_introspection_c.h"
#include "ad_messages/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ad_messages/msg/detail/speed_control__functions.h"
#include "ad_messages/msg/detail/speed_control__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ad_messages__msg__SpeedControl__init(message_memory);
}

void ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_fini_function(void * message_memory)
{
  ad_messages__msg__SpeedControl__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ad_messages__msg__SpeedControl, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ad_messages__msg__SpeedControl, state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "e_stop_active",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ad_messages__msg__SpeedControl, e_stop_active),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_members = {
  "ad_messages__msg",  // message namespace
  "SpeedControl",  // message name
  3,  // number of fields
  sizeof(ad_messages__msg__SpeedControl),
  false,  // has_any_key_member_
  ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_member_array,  // message members
  ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_init_function,  // function to initialize message memory (memory has to be allocated)
  ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_type_support_handle = {
  0,
  &ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_members,
  get_message_typesupport_handle_function,
  &ad_messages__msg__SpeedControl__get_type_hash,
  &ad_messages__msg__SpeedControl__get_type_description,
  &ad_messages__msg__SpeedControl__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ad_messages
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ad_messages, msg, SpeedControl)() {
  ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_type_support_handle.typesupport_identifier) {
    ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ad_messages__msg__SpeedControl__rosidl_typesupport_introspection_c__SpeedControl_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
