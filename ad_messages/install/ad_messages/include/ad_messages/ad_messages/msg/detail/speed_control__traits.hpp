// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/speed_control.hpp"


#ifndef AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__TRAITS_HPP_
#define AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ad_messages/msg/detail/speed_control__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace ad_messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const SpeedControl & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: e_stop_active
  {
    out << "e_stop_active: ";
    rosidl_generator_traits::value_to_yaml(msg.e_stop_active, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeedControl & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }

  // member: e_stop_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "e_stop_active: ";
    rosidl_generator_traits::value_to_yaml(msg.e_stop_active, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeedControl & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace ad_messages

namespace rosidl_generator_traits
{

[[deprecated("use ad_messages::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ad_messages::msg::SpeedControl & msg,
  std::ostream & out, size_t indentation = 0)
{
  ad_messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ad_messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const ad_messages::msg::SpeedControl & msg)
{
  return ad_messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ad_messages::msg::SpeedControl>()
{
  return "ad_messages::msg::SpeedControl";
}

template<>
inline const char * name<ad_messages::msg::SpeedControl>()
{
  return "ad_messages/msg/SpeedControl";
}

template<>
struct has_fixed_size<ad_messages::msg::SpeedControl>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<ad_messages::msg::SpeedControl>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<ad_messages::msg::SpeedControl>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__TRAITS_HPP_
