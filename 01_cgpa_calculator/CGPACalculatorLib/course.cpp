#pragma once
#include <string>
#include <stdexcept>
#define MAX_CODE_LENGTH 20
#define MIN_CODE_LENGTH 5
namespace CGPACalculatorLib {
   class Course { 
      std::string course_code;
      std::string course_name; 
      int units;
      
      void validate_code(std::string& code){
         if (code.size() < MIN_CODE_LENGTH 
            || code.size() > MAX_CODE_LENGTH) 
            throw std::invalid_argument("Invalid code. Code must have a length of at least 5 and at most 20.");
         int i = 0;
         while(isalpha(code[i++]));
         while(isdigit(code[i++]));

         if(i!=code.size())
            throw std::invalid_argument("Invalid code. Code can only have alphanumeric characters.");
      }

      public:
      Course(std::string course_code, std::string course_name, int units){
         this->course_code = course_code;
         this->course_name = course_name;
         this->units = units;
      }
      std::string get_course_code(){ return course_code; }
      std::string get_name(){ return course_name; }

      std::string to_string(){
         return course_code + " - " + course_name + " - " + std::to_string(units);
      }
   };
}