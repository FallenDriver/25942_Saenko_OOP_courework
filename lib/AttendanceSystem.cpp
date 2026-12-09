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



const Lesson* AttendanceSystem::Find_Lesson(int id) const {
    for (int a = 0; a < lessons.size(); a++) {
        if (lessons[a].getid() == id) {
            std::cout << "Lesson found!" << std::endl;
            return &lessons[a];
        }
    }
    return nullptr;
};



const Student* AttendanceSystem::Find_Student(int id) const {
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
};

void AttendanceSystem::Print_Lesson_Report(int id) const {
    

    const Lesson* lesson = Find_Lesson(id);
    if (!lesson) {
        printf("Занятие не найдено\n");
    } else {
        std::vector<int> groups = lesson->getgroups();
        for (int a = 0; a < students.size(); a++) {
            for (int g = 0; g < groups.size(); g++) {
                if (students[a].getgroup() == groups[g]) {
                    std::string res = "Не отмечен";
                    for (int b = 0; b < visits.size(); b++) {
                        if ((visits[b].getstudent() == students[a].getid()) && (visits[b].getlesson() == lesson->getid())) {
                            if (visits[b].getappearance() == 1) {
                                res = "Присутствовал(-а)";
                            } else if (visits[b].getappearance() == 0) {
                                res = "Отсутствовал(-а)";
                            }
                       
                        }       
                

                    }

                    std::cout << "ФИО: " << students[a].getname() << " Присутствие: " << res << std::endl;
                } 

            }
        }
    }

};


void AttendanceSystem::Print_Student_Report(int id) const {
    const Student* student = Find_Student(id);
    if (!student) {
        printf("Студент не найден\n");
    } else {
        std::cout << "ФИО: " << student->getname() << std::endl;
        for (int a = 0; a < lessons.size(); a++) {
            std::vector<int> vec = lessons[a].getgroups();
            for (int b = 0; b < vec.size(); b++) {
                if (vec[b] == student->getgroup()) {
                    std::string res = "Не отмечен";
                    for (int c = 0; c < visits.size(); c++) {
                        if ((visits[c].getstudent() == student->getid()) && (visits[c].getlesson() == lessons[a].getid())) {
                            if (visits[c].getappearance() == 1) {
                                res = "Присутствовал(-а)";
                            } else if (visits[c].getappearance() == 0) {
                                res = "Отсутствовал(-а)";
                            }
                       
                        }       
                

                    }

                    std::cout << lessons[a].getcourse() << lessons[a].getdate() << lessons[a].gettime() << " Присутствие: " << res << std::endl;
                } 

            }
        }
    }
        

};