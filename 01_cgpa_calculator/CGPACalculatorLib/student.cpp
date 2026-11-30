#pragma once
#include <string>
#include <vector>
#include "course.cpp"

namespace CGPACalculatorLib {
    class Student {
        int id;
        std::string name;
        std::vector<Course*> courses;
        double cgpa;
        public:

        std::string to_string(){
            std::string course_list = "";
            for (Course*& course: courses){
                course_list += course->to_string() + "\n";
            }
            return 
            "ID: " + std::to_string(id) + "\t"+ "Name: " + name + "\n"
            "Courses:\n" + course_list 
        ;    
        }

        
    };
}