cmake_minimum_required(VERSION 3.20)

project(GPU_Monitor_Pro LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(GPU-Monitor-Pro
    src/main.cpp
)
target_include_directories(GPU-Monitor-Pro PRIVATE include )