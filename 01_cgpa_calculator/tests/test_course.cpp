#include "../CGPACalculatorLib/course.cpp"
#include <vector>
#include <string>
#include <iostream>

bool test_to_string(std::vector<CGPACalculatorLib::Course*>& courses, std::vector<std::string> expected_output){
    bool pass = false;
    for(int i = 0; i < courses.size(); i++){
        pass = courses[i]->to_string() == expected_output[i];
    }
    return pass;
}

int main(){
    std::vector<CGPACalculatorLib::Course*> courses; 
    courses.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 3));
    courses.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3));
    courses.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 3));
    courses.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 3));
    courses.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 3));

    std::vector<std::string> expected_to_string = {
        "CSIT212 - Quantitative Methods - 3", 
        "CS313 - Automata Theory and Formal Languages - 3",
        "CS365 - Applied AI - 3",
        "CS345 - Intelligent Systems 1 - 3",
        "CSIT321 - Application Development - 3"
    };
}