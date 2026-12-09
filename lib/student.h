#include <string>
#pragma once


class Student {
    private:
        int student_id;
        std::string full_name;
        int group_num;
    
    public:

        Student(std::string name, int id, int num) : student_id(id), full_name(name), group_num(num) 
        {}



        int getid() const {return student_id; }

        int getgroup() const {return group_num; }

        std::string getname() const {return full_name; }
 

};

bool Student_Card_Creation(int id, std::string name, int num);

const Student* Find_Student(int id);