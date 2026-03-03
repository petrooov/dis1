// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from homework1_package:msg/CustomMessage.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "homework1_package/msg/custom_message.hpp"


#ifndef HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__BUILDER_HPP_
#define HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "homework1_package/msg/detail/custom_message__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace homework1_package
{

namespace msg
{

namespace builder
{

class Init_CustomMessage_flag
{
public:
  explicit Init_CustomMessage_flag(::homework1_package::msg::CustomMessage & msg)
  : msg_(msg)
  {}
  ::homework1_package::msg::CustomMessage flag(::homework1_package::msg::CustomMessage::_flag_type arg)
  {
    msg_.flag = std::move(arg);
    return std::move(msg_);
  }

private:
  ::homework1_package::msg::CustomMessage msg_;
};

class Init_CustomMessage_number
{
public:
  explicit Init_CustomMessage_number(::homework1_package::msg::CustomMessage & msg)
  : msg_(msg)
  {}
  Init_CustomMessage_flag number(::homework1_package::msg::CustomMessage::_number_type arg)
  {
    msg_.number = std::move(arg);
    return Init_CustomMessage_flag(msg_);
  }

private:
  ::homework1_package::msg::CustomMessage msg_;
};

class Init_CustomMessage_content
{
public:
  Init_CustomMessage_content()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CustomMessage_number content(::homework1_package::msg::CustomMessage::_content_type arg)
  {
    msg_.content = std::move(arg);
    return Init_CustomMessage_number(msg_);
  }

private:
  ::homework1_package::msg::CustomMessage msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::homework1_package::msg::CustomMessage>()
{
  return homework1_package::msg::builder::Init_CustomMessage_content();
}

}  // namespace homework1_package

#endif  // HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__BUILDER_HPP_
