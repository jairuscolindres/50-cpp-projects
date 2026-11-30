#include "course.hpp"
#include "student.hpp"
#include <vector>
#include <string>
#include <iostream>
class App {
    std::vector<Student> students;
    std::vector<Course> courses;
    public:
    void displayStudents(){
        for (Student& student : students){
            std::cout << student.to_string();
        }
    }
    
};