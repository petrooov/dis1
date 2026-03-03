// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from homework1_package:srv/SumInts.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "homework1_package/srv/sum_ints.hpp"


#ifndef HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__STRUCT_HPP_
#define HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__homework1_package__srv__SumInts_Request __attribute__((deprecated))
#else
# define DEPRECATED__homework1_package__srv__SumInts_Request __declspec(deprecated)
#endif

namespace homework1_package
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SumInts_Request_
{
  using Type = SumInts_Request_<ContainerAllocator>;

  explicit SumInts_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->label = "";
    }
  }

  explicit SumInts_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : label(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->label = "";
    }
  }

  // field types and members
  using _label_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _label_type label;
  using _values_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _values_type values;

  // setters for named parameter idiom
  Type & set__label(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->label = _arg;
    return *this;
  }
  Type & set__values(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->values = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    homework1_package::srv::SumInts_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const homework1_package::srv::SumInts_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      homework1_package::srv::SumInts_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      homework1_package::srv::SumInts_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__homework1_package__srv__SumInts_Request
    std::shared_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__homework1_package__srv__SumInts_Request
    std::shared_ptr<homework1_package::srv::SumInts_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SumInts_Request_ & other) const
  {
    if (this->label != other.label) {
      return false;
    }
    if (this->values != other.values) {
      return false;
    }
    return true;
  }
  bool operator!=(const SumInts_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SumInts_Request_

// alias to use template instance with default allocator
using SumInts_Request =
  homework1_package::srv::SumInts_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace homework1_package


#ifndef _WIN32
# define DEPRECATED__homework1_package__srv__SumInts_Response __attribute__((deprecated))
#else
# define DEPRECATED__homework1_package__srv__SumInts_Response __declspec(deprecated)
#endif

namespace homework1_package
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SumInts_Response_
{
  using Type = SumInts_Response_<ContainerAllocator>;

  explicit SumInts_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->message = "";
      this->sum = 0l;
    }
  }

  explicit SumInts_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->message = "";
      this->sum = 0l;
    }
  }

  // field types and members
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _sum_type =
    int32_t;
  _sum_type sum;

  // setters for named parameter idiom
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__sum(
    const int32_t & _arg)
  {
    this->sum = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    homework1_package::srv::SumInts_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const homework1_package::srv::SumInts_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      homework1_package::srv::SumInts_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      homework1_package::srv::SumInts_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__homework1_package__srv__SumInts_Response
    std::shared_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__homework1_package__srv__SumInts_Response
    std::shared_ptr<homework1_package::srv::SumInts_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SumInts_Response_ & other) const
  {
    if (this->message != other.message) {
      return false;
    }
    if (this->sum != other.sum) {
      return false;
    }
    return true;
  }
  bool operator!=(const SumInts_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SumInts_Response_

// alias to use template instance with default allocator
using SumInts_Response =
  homework1_package::srv::SumInts_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace homework1_package


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__homework1_package__srv__SumInts_Event __attribute__((deprecated))
#else
# define DEPRECATED__homework1_package__srv__SumInts_Event __declspec(deprecated)
#endif

namespace homework1_package
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SumInts_Event_
{
  using Type = SumInts_Event_<ContainerAllocator>;

  explicit SumInts_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit SumInts_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<homework1_package::srv::SumInts_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<homework1_package::srv::SumInts_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<homework1_package::srv::SumInts_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<homework1_package::srv::SumInts_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<homework1_package::srv::SumInts_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<homework1_package::srv::SumInts_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<homework1_package::srv::SumInts_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<homework1_package::srv::SumInts_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    homework1_package::srv::SumInts_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const homework1_package::srv::SumInts_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      homework1_package::srv::SumInts_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      homework1_package::srv::SumInts_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__homework1_package__srv__SumInts_Event
    std::shared_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__homework1_package__srv__SumInts_Event
    std::shared_ptr<homework1_package::srv::SumInts_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SumInts_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const SumInts_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SumInts_Event_

// alias to use template instance with default allocator
using SumInts_Event =
  homework1_package::srv::SumInts_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace homework1_package

namespace homework1_package
{

namespace srv
{

struct SumInts
{
  using Request = homework1_package::srv::SumInts_Request;
  using Response = homework1_package::srv::SumInts_Response;
  using Event = homework1_package::srv::SumInts_Event;
};

}  // namespace srv

}  // namespace homework1_package

#endif  // HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__STRUCT_HPP_
