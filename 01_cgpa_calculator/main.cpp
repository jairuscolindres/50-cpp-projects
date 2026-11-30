#include <iostream>
#include <string>
#include "CGPACalculatorLib/student.cpp"

int main(){
    CGPACalculatorLib::Student student;
    std::string headline = 
        "Welcome to the Cumulative Grade Point Average (CGPA) Calculator!\n"
        "\n"
        "Test";
    std::cout << headline; 
    return 0;
}