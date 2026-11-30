#pragma once
#include <string>
#include <vector>
#include "course.cpp"

namespace CGPACalculatorLib {
    class Student {
        std::string id;
        std::string name;
        std::vector<Course*> courses;
        double cgpa;
        public:

        Student(std::string id, std::string name, std::vector<Course*>& courses){
            this->name = name;
            this->courses = courses;
        }

        Student(std::string name){
            this->name = name;
            this->courses = {};
        }

        std::string to_string(){
            std::string course_list = "";
            for (Course*& course: courses){
                course_list += course->to_string() + "\n";
            }
            return id + " - " + name + "\n";    
        }

        
    };
}