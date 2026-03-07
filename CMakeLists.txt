cmake_minimum_required(VERSION 3.14)
project(LinkedList)

set(CMAKE_CXX_STANDART 17)
set(CMAKE_CXX_STANDART_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest 
  URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_library(
  LinkedListLib
  workspace/LinkedList.cpp
  workspace/Serialization.cpp
)
target_include_directories(LinkedListLib PUBLIC workspace)

enable_testing()
add_executable(unit_tests tests/main.cpp)

target_link_libraries(
  unit_tests
  
  PRIVATE 
  LinkedListLib 
  gtest_main
)

include(GoogleTest)
gtest_discover_tests(unit_tests)