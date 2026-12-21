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

include(GoogleTest)

file(GLOB test_sources CONFIGURE_DEPENDS "tests/*_test.cpp")
foreach(test_source IN LISTS test_sources)
  get_filename_component(test_target "${test_source}" NAME_WE)
  string(REGEX REPLACE "_test$" "" solution_name "${test_target}")
  add_executable(${test_target} "${test_source}" "src/${solution_name}.cpp")
  target_link_libraries(${test_target} PRIVATE lc_common GTest::gtest_main)
  gtest_discover_tests(${test_target})
endforeach()
