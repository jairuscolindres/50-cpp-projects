cmake_minimum_required(VERSION 3.23)

set(CMAKE_C_COMPILER "C:/msys64/ucrt64/bin/gcc.exe")
set(CMAKE_CXX_COMPILER "C:/msys64/ucrt64/bin/g++.exe")
project(cgpa_calculator)

add_executable(cgpa_calculator)

target_sources(cgpa_calculator
    PRIVATE main.cpp
)
