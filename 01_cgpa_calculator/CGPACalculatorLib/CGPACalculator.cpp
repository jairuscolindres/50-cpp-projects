#include "course.cpp"
#include "student.cpp"
#include <vector>
#include <string>
#include <iostream>

namespace CGPACalculatorLib {
    class CGPACalculator {
        std::vector<Student*> students;
        std::vector<Course*> courses;
        public:
        void displayStudents(){
            for (Student*& student : students){
                std::cout << student->to_string();
            }
        }
        
    };
}