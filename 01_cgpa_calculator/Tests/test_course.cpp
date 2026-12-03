#include "../CGPACalculatorLib/course.cpp"
#include <vector>
#include <string>
#include <iostream>
#include <stdexcept>

/*
    I wanted to try out giving invalid inputs to get errors which I would consider
    as passing the test. However, ctest considers all errors as fail by default and
    configuring ctest to ignore my custom errors seems overkill.
*/
int test_Course(std::vector<CGPACalculatorLib::Course*>& courses){
    int res = -1;
    courses.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.5));
    courses.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.4));
    courses.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.7));
    courses.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.5));
    courses.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.5));

    res = 0;
    return res;
}

int test_to_string(std::vector<CGPACalculatorLib::Course*>& courses, std::vector<std::string> expected_output){
    int pass = -1;
    if(courses.size() < expected_output.size()){
        std::cout << "Error testing. Input size is not equal to output size.";
        return -1;
    }
    for(int i = 0; i < courses.size(); i++){
        std::cout << "Diff:\n";
        std::cout << courses[i]->to_string() + "\t" + expected_output[i] + "\n";
        pass = courses[i]->to_string() == expected_output[i]? 1 : -1;
        std::cout << "Pass: " << pass << "\n";
    }
    return pass == 1? 0 : -1;
}

int main(int argc, char* argv[]){
    if(argc < 2){
        return -1;
    }

    std::string op(argv[1]);

    std::vector<CGPACalculatorLib::Course*> courses; 

    std::vector<std::string> expected_to_string = {
        "CSIT212 - Quantitative Methods - 4.5", 
        "CS313 - Automata Theory and Formal Languages - 3.4",
        "CS365 - Applied AI - 4.7",
        "CS345 - Intelligent Systems 1 - 4.5",
        "CSIT321 - Application Development - 4.5"
    };

    if(op == "Course"){
        return test_Course(courses);
    } 
    if(op == "to_string"){
        courses.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.5));
        courses.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.4));
        courses.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.7));
        courses.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.5));
        courses.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.5));
        return test_to_string(courses, expected_to_string);
    }
    return -1;
}