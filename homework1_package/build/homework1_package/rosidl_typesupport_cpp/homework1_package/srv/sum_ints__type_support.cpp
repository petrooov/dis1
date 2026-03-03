// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from homework1_package:srv/SumInts.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "homework1_package/srv/detail/sum_ints__functions.h"
#include "homework1_package/srv/detail/sum_ints__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace homework1_package
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SumInts_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SumInts_Request_type_support_ids_t;

static const _SumInts_Request_type_support_ids_t _SumInts_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SumInts_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SumInts_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SumInts_Request_type_support_symbol_names_t _SumInts_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, homework1_package, srv, SumInts_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, homework1_package, srv, SumInts_Request)),
  }
};

typedef struct _SumInts_Request_type_support_data_t
{
  void * data[2];
} _SumInts_Request_type_support_data_t;

static _SumInts_Request_type_support_data_t _SumInts_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SumInts_Request_message_typesupport_map = {
  2,
  "homework1_package",
  &_SumInts_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SumInts_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SumInts_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SumInts_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SumInts_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &homework1_package__srv__SumInts_Request__get_type_hash,
  &homework1_package__srv__SumInts_Request__get_type_description,
  &homework1_package__srv__SumInts_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace homework1_package

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<homework1_package::srv::SumInts_Request>()
{
  return &::homework1_package::srv::rosidl_typesupport_cpp::SumInts_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, homework1_package, srv, SumInts_Request)() {
  return get_message_type_support_handle<homework1_package::srv::SumInts_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "homework1_package/srv/detail/sum_ints__functions.h"
// already included above
// #include "homework1_package/srv/detail/sum_ints__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace homework1_package
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SumInts_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SumInts_Response_type_support_ids_t;

static const _SumInts_Response_type_support_ids_t _SumInts_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SumInts_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SumInts_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SumInts_Response_type_support_symbol_names_t _SumInts_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, homework1_package, srv, SumInts_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, homework1_package, srv, SumInts_Response)),
  }
};

typedef struct _SumInts_Response_type_support_data_t
{
  void * data[2];
} _SumInts_Response_type_support_data_t;

static _SumInts_Response_type_support_data_t _SumInts_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SumInts_Response_message_typesupport_map = {
  2,
  "homework1_package",
  &_SumInts_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SumInts_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SumInts_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SumInts_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SumInts_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &homework1_package__srv__SumInts_Response__get_type_hash,
  &homework1_package__srv__SumInts_Response__get_type_description,
  &homework1_package__srv__SumInts_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace homework1_package

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<homework1_package::srv::SumInts_Response>()
{
  return &::homework1_package::srv::rosidl_typesupport_cpp::SumInts_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, homework1_package, srv, SumInts_Response)() {
  return get_message_type_support_handle<homework1_package::srv::SumInts_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "homework1_package/srv/detail/sum_ints__functions.h"
// already included above
// #include "homework1_package/srv/detail/sum_ints__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace homework1_package
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SumInts_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SumInts_Event_type_support_ids_t;

static const _SumInts_Event_type_support_ids_t _SumInts_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SumInts_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SumInts_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SumInts_Event_type_support_symbol_names_t _SumInts_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, homework1_package, srv, SumInts_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, homework1_package, srv, SumInts_Event)),
  }
};

typedef struct _SumInts_Event_type_support_data_t
{
  void * data[2];
} _SumInts_Event_type_support_data_t;

static _SumInts_Event_type_support_data_t _SumInts_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SumInts_Event_message_typesupport_map = {
  2,
  "homework1_package",
  &_SumInts_Event_message_typesupport_ids.typesupport_identifier[0],
  &_SumInts_Event_message_typesupport_symbol_names.symbol_name[0],
  &_SumInts_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SumInts_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SumInts_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &homework1_package__srv__SumInts_Event__get_type_hash,
  &homework1_package__srv__SumInts_Event__get_type_description,
  &homework1_package__srv__SumInts_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace homework1_package

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<homework1_package::srv::SumInts_Event>()
{
  return &::homework1_package::srv::rosidl_typesupport_cpp::SumInts_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, homework1_package, srv, SumInts_Event)() {
  return get_message_type_support_handle<homework1_package::srv::SumInts_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "homework1_package/srv/detail/sum_ints__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace homework1_package
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SumInts_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SumInts_type_support_ids_t;

static const _SumInts_type_support_ids_t _SumInts_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SumInts_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SumInts_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SumInts_type_support_symbol_names_t _SumInts_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, homework1_package, srv, SumInts)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, homework1_package, srv, SumInts)),
  }
};

typedef struct _SumInts_type_support_data_t
{
  void * data[2];
} _SumInts_type_support_data_t;

static _SumInts_type_support_data_t _SumInts_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SumInts_service_typesupport_map = {
  2,
  "homework1_package",
  &_SumInts_service_typesupport_ids.typesupport_identifier[0],
  &_SumInts_service_typesupport_symbol_names.symbol_name[0],
  &_SumInts_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SumInts_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SumInts_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<homework1_package::srv::SumInts_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<homework1_package::srv::SumInts_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<homework1_package::srv::SumInts_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<homework1_package::srv::SumInts>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<homework1_package::srv::SumInts>,
  &homework1_package__srv__SumInts__get_type_hash,
  &homework1_package__srv__SumInts__get_type_description,
  &homework1_package__srv__SumInts__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace homework1_package

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<homework1_package::srv::SumInts>()
{
  return &::homework1_package::srv::rosidl_typesupport_cpp::SumInts_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, homework1_package, srv, SumInts)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<homework1_package::srv::SumInts>();
}

#ifdef __cplusplus
}
#endif
