#include "../include/course.hpp"
#include <vector>
#include <string>
#include <iostream>

bool test_to_string(std::vector<Course*> courses, std::string expected_output){
    bool pass = false;
    for(Course*& course: courses){
        pass = course->to_string()
    }
}

int main(){
    std::vector<Course*> courses; 
    courses.push_back(new Course("CSIT212","Quantitative Methods", 3));
    courses.push_back(new Course("CS313","Automata Theory and Formal Languages", 3));
    courses.push_back(new Course("CS365","Applied AI", 3));
    courses.push_back(new Course("CS345","Intelligent Systems 1", 3));
    courses.push_back(new Course("CSIT321","Application Development", 3));

    std::vector<std::string> expected_to_string = {
        "CSIT212 - Quantitative Methods - 3", 
        "CS313 - Automata Theory and Formal Languages - 3",
        "CS365 - Applied AI - 3",
        "CS345 - Intelligent Systems 1 - 3",
        "CSIT321 - Application Development - 3"
    };
}