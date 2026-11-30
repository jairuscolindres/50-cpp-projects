#pragma once
#include <string>

namespace CGPACalculatorLib {
   class Course { std::string course_code;
      std::string course_name; 
      int units;

      public:
      Course(std::string course_code, std::string course_name, int units){
         this->course_code = course_code;
         this->course_name = course_name;
         this->units = units;
      }
      std::string get_course_code(){ return course_code; }
      std::string get_name(){ return course_name; }

      std::string to_string(){
         return "Course Code: " + course_code + " - " + "Course: " + course_name + " - " + "Units: " + std::to_string(units);
      }
   };
}