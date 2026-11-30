#include "../include/course.hpp"
#include <vector>
#include <string>
#include <iostream>

bool test_get_course_code(std::vector<Course*> data, std::string expected_output){

}

int main(){
   std::vector<Course*> courses; 
   courses.push_back(new Course("CSIT212","Quantitative Methods", 3));
   courses.push_back(new Course("CS313","Automata Theory and Formal Languages", 3));
   courses.push_back(new Course("CS365","Applied AI", 3));
   courses.push_back(new Course("CS345","Intelligent Systems 1", 3));
   courses.push_back(new Course("CSIT321","Application Development", 3));

   std::string expected_get_course_code = 
   "CSIT212 - Quantitative Methods - 3\n"
   "CS313 - Automata Theory and Formal Languages - 3\n"
   "CS365 - Applied AI - 3\n"
   "CS345 - Intelligent Systems 1 - 3\n"
   "CSIT321 - Application Development - 3\n"
    ;
}