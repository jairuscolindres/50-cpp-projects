#include <string>
#include "../CGPACalculatorLib/student.cpp"

int test_Student_no_course(std::vector<CGPACalculatorLib::Student*>& students){
    students.push_back(new CGPACalculatorLib::Student("123-456-789", "John Doe"));
    students.push_back(new CGPACalculatorLib::Student("111-111-111", "Jane Doe"));
    students.push_back(new CGPACalculatorLib::Student("222-222-222", "Olivia Patel"));
    students.push_back(new CGPACalculatorLib::Student("333-333-333", "Karsyn Estrada"));
    students.push_back(new CGPACalculatorLib::Student("444-444-444", "Khloe Leach"));
    return 0;
}


int main(int argc, char* argv[]){
    if(argc < 2) return -1;

    std::string op(argv[1]);
    std::vector<CGPACalculatorLib::Student*> students;

    if(op == "Student") {
       return test_Student_no_course(students); 
    }

    return -1;
}