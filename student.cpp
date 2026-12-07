#include <iostream>

#include <vector>
#include "student.h"


std::vector<Student> students;

bool Student_Card_Creation(int id, std::string name, int num) {
    for (int a = 0; a < students.size(); a++) {
                if (students[a].getid() == id) {
                    std::cout << "Can't create student card: id already exists";
                    return false;
                } 
            }
            students.push_back(Student(name, id, num));
            std::cout << "Student card created." << std::endl;
            return true;
}


void Print_Group_Students(int num) {
    for (int a = 0; a < students.size(); a++) {
        if (students[a].getgroup() == num) {
            std::cout << students[a].getname() << std::endl;
        }
    }
}


const Student* Find_Student(int id) {
    for (int a = 0; a < students.size(); a++) {
        if (students[a].getid() == id) {
            std::cout << "Student found!" << std::endl;
            return &students[a];
        }
    }
    return nullptr;
}