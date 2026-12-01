add_executable(TestCourseFunctions)

target_sources(TestCourseFunctions
    PRIVATE
        test_course.cpp
)

target_link_libraries(TestCourseFunctions
    PRIVATE CGPACalculatorLib
)

function(CourseFunctionsTest op)
    add_test(
        NAME ${op}
        COMMAND TestCourseFunctions ${op} 
    )
endfunction()

CourseFunctionsTest(Course)
CourseFunctionsTest(to_string)