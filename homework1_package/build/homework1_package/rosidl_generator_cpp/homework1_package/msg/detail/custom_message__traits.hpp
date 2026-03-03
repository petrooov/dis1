// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from homework1_package:msg/CustomMessage.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "homework1_package/msg/custom_message.hpp"


#ifndef HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__TRAITS_HPP_
#define HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "homework1_package/msg/detail/custom_message__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace homework1_package
{

namespace msg
{

inline void to_flow_style_yaml(
  const CustomMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: content
  {
    out << "content: ";
    rosidl_generator_traits::value_to_yaml(msg.content, out);
    out << ", ";
  }

  // member: number
  {
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << ", ";
  }

  // member: flag
  {
    out << "flag: ";
    rosidl_generator_traits::value_to_yaml(msg.flag, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CustomMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: content
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "content: ";
    rosidl_generator_traits::value_to_yaml(msg.content, out);
    out << "\n";
  }

  // member: number
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << "\n";
  }

  // member: flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flag: ";
    rosidl_generator_traits::value_to_yaml(msg.flag, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CustomMessage & msg, bool use_flow_style = false)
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

}  // namespace homework1_package

namespace rosidl_generator_traits
{

[[deprecated("use homework1_package::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const homework1_package::msg::CustomMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  homework1_package::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use homework1_package::msg::to_yaml() instead")]]
inline std::string to_yaml(const homework1_package::msg::CustomMessage & msg)
{
  return homework1_package::msg::to_yaml(msg);
}

template<>
inline const char * data_type<homework1_package::msg::CustomMessage>()
{
  return "homework1_package::msg::CustomMessage";
}

template<>
inline const char * name<homework1_package::msg::CustomMessage>()
{
  return "homework1_package/msg/CustomMessage";
}

template<>
struct has_fixed_size<homework1_package::msg::CustomMessage>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<homework1_package::msg::CustomMessage>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<homework1_package::msg::CustomMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__TRAITS_HPP_
