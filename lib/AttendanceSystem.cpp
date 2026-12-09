#include <iostream>
#include "lesson.h"
#include "student.h"
#include "AttendanceSystem.h"




bool AttendanceSystem::Lesson_Creation(int id, std::string course, std::vector<int> groups, std::string date, std::string time) {
    for (int a = 0; a < lessons.size(); a++) {
        if (lessons[a].getid() == id) {
            std::cout << "Can't create lesson card: id already exists";
            return false;
        }
    }
    lessons.push_back(Lesson(id, course, groups, date, time));
    std::cout << "Lesson card created." << std::endl;
    return true;
};



const Lesson* AttendanceSystem::Find_Lesson(int id) {
    for (int a = 0; a < lessons.size(); a++) {
        if (lessons[a].getid() == id) {
            std::cout << "Lesson found!" << std::endl;
            return &lessons[a];
        }
    }
    return nullptr;
};



const Student* AttendanceSystem::Find_Student(int id) {
    for (int a = 0; a < students.size(); a++) {
        if (students[a].getid() == id) {
            std::cout << "Student found!" << std::endl;
            return &students[a];
        }
    }
    return nullptr;
};


bool AttendanceSystem::Student_Card_Creation(int id, std::string name, int num) {
    for (int a = 0; a < students.size(); a++) {
                if (students[a].getid() == id) {
                    std::cout << "Can't create student card: id already exists";
                    return false;
                } 
            }
            students.push_back(Student(name, id, num));
            std::cout << "Student card created." << std::endl;
            return true;
};





void AttendanceSystem::Print_Group_Students(int num) {
    for (int a = 0; a < students.size(); a++) {
        if (students[a].getgroup() == num) {
            std::cout << students[a].getname() << std::endl;
        }
    }
}


