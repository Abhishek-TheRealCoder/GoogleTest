cmake_minimum_required(VERSION 3.10)
project(MyTests)

enable_testing()

add_subdirectory(googletest)

add_executable(runTests firstTest.cpp)
target_link_libraries(runTests gtest gtest_main)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

include(GoogleTest)
gtest_discover_tests(runTests)


