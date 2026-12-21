cmake_minimum_required(VERSION 3.25)
project(leetcode_cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(lc_common INTERFACE)
target_include_directories(lc_common INTERFACE include)

enable_testing()
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.18.0.tar.gz
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(googletest)

add_executable(day1_test tests/day1_test.cpp src/day1.cpp)
target_link_libraries(day1_test PRIVATE lc_common GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(day1_test)
