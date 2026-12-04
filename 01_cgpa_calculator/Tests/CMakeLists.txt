add_executable(TestCourseFunctions)
add_executable(TestStudentFunctions)

target_sources(TestCourseFunctions
    PRIVATE
        test_course.cpp
)

target_sources(TestStudentFunctions
    PRIVATE
        test_student.cpp
)

target_link_libraries(TestCourseFunctions
    PRIVATE CGPACalculatorLib
)
target_link_libraries(TestStudentFunctions
    PRIVATE CGPACalculatorLib
)

function(CourseFunctionsTest op)
    add_test(
        NAME ${op}
        COMMAND TestCourseFunctions ${op} 
    )
endfunction()

function(StudentFunctionsTest op)
    add_test(
        NAME ${op}
        COMMAND TestStudentFunctions ${op} 
    )
endfunction()

CourseFunctionsTest(Course)
CourseFunctionsTest(to_string)

StudentFunctionsTest(Student)
StudentFunctionsTest(StudentWithCourse)
StudentFunctionsTest(Student_to_string)
StudentFunctionsTest(get_cgpa)