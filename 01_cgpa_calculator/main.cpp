#include <iostream>
#include <string>
#include "CGPACalculatorLib/student.cpp"

int test_Course(std::vector<CGPACalculatorLib::Course*>& courses){
    int res = -1;
    try{
        courses.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.5));
        courses.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.4));
        courses.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.7));
        courses.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.5));
        courses.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.5));

        res = 0;
    } catch(const std::exception& e){
        std::cout << e.what();
        res = 0;
    }
    return res;
}

int main(){
    std::vector<CGPACalculatorLib::Course*> courses; 
    test_Course(courses);

    std::string headline = 
        "Welcome to the Cumulative Grade Point Average (CGPA) Calculator!\n"
        "\n"
        "Test";
    std::cout << headline; 
    return 0;
}