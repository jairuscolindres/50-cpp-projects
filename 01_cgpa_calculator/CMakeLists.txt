cmake_minimum_required(VERSION 3.23)

set(CMAKE_C_COMPILER "C:/msys64/ucrt64/bin/gcc.exe")
set(CMAKE_CXX_COMPILER "C:/msys64/ucrt64/bin/g++.exe")
project(CGPACalculator)

option(BUILD_TESTING "Enable testing and build tests" ON)

if(BUILD_TESTING)
    enable_testing()
    add_subdirectory(Tests)
endif()
add_executable(CGPACalculator)
target_sources(CGPACalculator
    PRIVATE main.cpp
)

add_library(CGPACalculatorLib)

target_sources(CGPACalculatorLib
    PRIVATE
        CGPACalculatorLib/CGPACalculator.cpp
    PUBLIC 
        FILE_SET headers
        TYPE HEADERS
        BASE_DIRS
           CGPACalculatorLib 
        FILES
            CGPACalculatorLib/course.cpp
            CGPACalculatorLib/student.cpp
            
)

target_link_libraries(CGPACalculator
    PRIVATE 
        CGPACalculatorLib
)
