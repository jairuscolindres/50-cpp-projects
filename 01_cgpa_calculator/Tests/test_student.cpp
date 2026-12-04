#include <string>
#include "../CGPACalculatorLib/student.cpp"
#include "../CGPACalculatorLib/course.cpp"

int test_Student_with_course(std::vector<CGPACalculatorLib::Student*>& students){
    students.push_back(new CGPACalculatorLib::Student("123-456-789", "John Doe"));
    students.push_back(new CGPACalculatorLib::Student("111-111-111", "Jane Doe"));
    students.push_back(new CGPACalculatorLib::Student("222-222-222", "Olivia Patel"));
    students.push_back(new CGPACalculatorLib::Student("333-333-333", "Karsyn Estrada"));
    students.push_back(new CGPACalculatorLib::Student("444-444-444", "Khloe Leach"));

    std::vector<CGPACalculatorLib::Course*> courses1, courses2, courses3, courses4, courses5; 

    courses1.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.5));
    courses1.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.4));
    courses1.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.7));
    courses1.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.5));
    courses1.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.5));
    
    courses2.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.0));
    courses2.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.0));
    courses2.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.5));
    courses2.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.5));
    courses2.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.5));

    courses3.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.1));
    courses3.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.1));
    courses3.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.6));
    courses3.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.6));
    courses3.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.6));

    courses4.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.2));
    courses4.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.2));
    courses4.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.7));
    courses4.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.7));
    courses4.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.7));

    courses5.push_back(new CGPACalculatorLib::Course("CSIT212","Quantitative Methods", 4.2));
    courses5.push_back(new CGPACalculatorLib::Course("CS313","Automata Theory and Formal Languages", 3.2));
    courses5.push_back(new CGPACalculatorLib::Course("CS365","Applied AI", 4.7));
    courses5.push_back(new CGPACalculatorLib::Course("CS345","Intelligent Systems 1", 4.7));
    courses5.push_back(new CGPACalculatorLib::Course("CSIT321","Application Development", 4.7));

    return 0;    
}

int test_Student_no_course(std::vector<CGPACalculatorLib::Student*>& students){
    students.push_back(new CGPACalculatorLib::Student("123-456-789", "John Doe"));
    students.push_back(new CGPACalculatorLib::Student("111-111-111", "Jane Doe"));
    students.push_back(new CGPACalculatorLib::Student("222-222-222", "Olivia Patel"));
    students.push_back(new CGPACalculatorLib::Student("333-333-333", "Karsyn Estrada"));
    students.push_back(new CGPACalculatorLib::Student("444-444-444", "Khloe Leach"));
    return 0;
}

int test_Student_to_string(std::vector<CGPACalculatorLib::Student*>& students){ 
    int pass = -1;
    students.push_back(new CGPACalculatorLib::Student("123-456-789", "John Doe"));
    students.push_back(new CGPACalculatorLib::Student("111-111-111", "Jane Doe"));
    students.push_back(new CGPACalculatorLib::Student("222-222-222", "Olivia Patel"));
    students.push_back(new CGPACalculatorLib::Student("333-333-333", "Karsyn Estrada"));
    students.push_back(new CGPACalculatorLib::Student("444-444-444", "Khloe Leach"));

    std::vector<std::string> expected_output(
        {
            "123-456-789 - John Doe",
            "111-111-111 - Jane Doe",
            "222-222-222 - Olivia Patel",
            "333-333-333 - Karsyn Estrada",
            "444-444-444 - Khloe Leach"
        }
    );
    for(int i = 0; i < students.size(); i++){
        std::cout << "Diff:\n";
        std::cout << students[i]->to_string() + "\t" + expected_output[i] + "\n";
        pass = students[i]->to_string() == expected_output[i]? 1 : -1;
        std::cout << "Pass: " << pass << "\n";
    }
    return pass == 1? 0 : -1;
}

int test_get_cgpa(CGPACalculatorLib::Student& student){
    // TODO: test get_cgpa if it's not yet initialized
}

int main(int argc, char* argv[]){
    if(argc < 2) return -1;

    std::string op(argv[1]);
    std::vector<CGPACalculatorLib::Student*> students;

    if(op == "Student") {
        return test_Student_no_course(students); 
    }
    if(op == "StudentWithCourse"){
        return test_Student_with_course(students);
    }
    if(op == "Student_to_string"){
        return test_Student_to_string(students);
    }

    return -1;
}