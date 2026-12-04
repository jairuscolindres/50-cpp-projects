#pragma once
#include <string>
#include <vector>
#include <stdexcept>
#include "course.cpp"
#define ID_LENGTH 11

namespace CGPACalculatorLib {
    class Student {
        std::string id;
        std::string name;
        std::vector<Course*> courses;
        double cgpa;

        // ID example: 123-456-789
        void validate_id(std::string& id){
            if(id.length() != ID_LENGTH) {
                throw std::invalid_argument("ID length needs to be 11 characters.");
            }
            if(id[3] != '-' && id[7] != '-'){
                throw std::invalid_argument("ID needs to contain '-' in the 3rd and 7th index.");
            }
            std::string VALID_CHARS = "1234567890-";
            for(char c: id){
                if(auto it = VALID_CHARS.find(c); it != std::string::npos){
                    throw std::invalid_argument("ID contains invalid characters. Characters can only be 0-9, -.");
                }
            }
        }
        public:

        Student(std::string id, std::string name, std::vector<Course*>& courses){
            validate_id(id);
            this->id = id;
            this->name = name;
            this->courses = courses;
        }

        Student(std::string id, std::string name){
            this->id = id;
            this->name = name;
            this->courses = {};
        }

        std::string to_string(){
            return id + " - " + name;    
        }

        std::string get_id(){ return id; }
        std::string get_name(){ return name; }
        std::vector<Course*> get_courses() { return courses; }
        double get_cgpa() { return cgpa; }

        
    };
}