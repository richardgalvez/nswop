cmake_minimum_required(VERSION 3.24)

project(order)

add_executable(order order.cpp)

option(ENABLE_ASAN "Enable AddressSanitizer" ON)

