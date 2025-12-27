cmake_minimum_required(VERSION 4.1)
project(cpp_perf)

set(CMAKE_CXX_STANDARD 11)

add_executable(cpp_perf main.cpp
        performance.hpp)
