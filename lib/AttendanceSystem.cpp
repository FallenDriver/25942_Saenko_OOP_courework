#include <iostream>
#include "lesson.h"
#include "student.h"
#include "AttendanceSystem.h"
#include <fstream>
#include <string>
#include <iomanip>
#include <sstream>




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
        printf("lesson not found\n");
    } else {
        std::vector<int> groups = lesson->getgroups();
        for (int a = 0; a < students.size(); a++) {
            for (int g = 0; g < groups.size(); g++) {
                if (students[a].getgroup() == groups[g]) {
                    std::string res = "not marked";
                    for (int b = 0; b < visits.size(); b++) {
                        if ((visits[b].getstudent() == students[a].getid()) && (visits[b].getlesson() == lesson->getid())) {
                            if (visits[b].getappearance() == 1) {
                                res = "Visited";
                            } else if (visits[b].getappearance() == 0) {
                                res = "Not visited";
                            }
                       
                        }       
                

                    }

                    std::cout << "Name: " << students[a].getname() << " Appearance: " << res << std::endl;
                } 

            }
        }
    }

};


void AttendanceSystem::Print_Student_Report(int id) const {
    const Student* student = Find_Student(id);
    if (!student) {
        printf("Student not found\n");
    } else {
        std::cout << "Name: " << student->getname() << std::endl;
        for (int a = 0; a < lessons.size(); a++) {
            std::vector<int> vec = lessons[a].getgroups();
            for (int b = 0; b < vec.size(); b++) {
                if (vec[b] == student->getgroup()) {
                    std::string res = "not marked";
                    for (int c = 0; c < visits.size(); c++) {
                        if ((visits[c].getstudent() == student->getid()) && (visits[c].getlesson() == lessons[a].getid())) {
                            if (visits[c].getappearance() == 1) {
                                res = "Visited";
                            } else if (visits[c].getappearance() == 0) {
                                res = "Not visited";
                            }
                       
                        }       
                

                    }

                    std::cout << lessons[a].getcourse() << lessons[a].getdate() << lessons[a].gettime() << " Appearance: " << res << std::endl;
                } 

            }
        }
    }
        

};

bool AttendanceSystem::Save (const std::string& path) const {
    std::ofstream out(path);
    if (!out.is_open()) {
        std::cerr << "File didnt open\n";
        return 0;
    }

    out << "ATTENDANCE 1\n";

    for (int i = 0; i < students.size(); i++) {
        out << "S ";
        out << students[i].getid() << " ";
        out << students[i].getgroup() << " ";
        out << std::quoted(students[i].getname());
        out << "\n";

    }


    for (int i = 0; i < lessons.size(); i++) {
        out << "L ";
        out << lessons[i].getid() << " ";
        
        out << std::quoted(lessons[i].getcourse()) << " ";
        out << lessons[i].getdate() << " ";
        out << lessons[i].gettime() << " ";
        out << lessons[i].getgroups().size() << " ";
        for (int j = 0; j < lessons[i].getgroups().size(); j++) {
            out << lessons[i].getgroups()[j] << " ";
        }
        out << "\n";

    }

    for (int i = 0; i < visits.size(); i++) {
        out << "V ";
        out << visits[i].getstudent() << " ";
        out << visits[i].getlesson() << " ";
        out << visits[i].getappearance() << "\n";
    }


    
    
    out.close();

    if (!out) {
        std::cerr << "Didnt saved\n";
        return 0;
    }

    return  1;
};




bool AttendanceSystem::Load(const std::string& path) {
    std::ifstream in(path);
    if (!in.is_open()) {
        std::cerr << "File didnt open\n";
        return 0;
    }

    std::string line;

    std::getline(in, line);
    if (line != "ATTENDANCE 1") {
        return 0;
    }


    while (std::getline(in, line)) {
        std::istringstream row(line);
        char sym;
        row >> sym;
        if (sym == 'S') {
            int id;
            int group;
            std::string name;
            row >> id;
            row >> group >> std::quoted(name);
            Student_Card_Creation(id, name, group);

            
        } else if (sym == 'L') {
            int id;
            std::string name;
            std::string date;
            std::string time;
            row >> id >> std::quoted(name);
            row >> date >> time;
            int amount;
            row >> amount;
            std::vector<int> groups;
            int num;
            for (int i = 0; i < amount; i++) {
                row >> num; 
                groups.push_back(num);
            }


            Lesson_Creation(id, name, groups, date, time);

        } else if (sym == 'V') {
            int student_id;
            int lesson_id;
            int visit;
            row >> student_id >> lesson_id >> visit;

            Attendance_Creation(student_id, lesson_id, visit);

        }
    }



    return 1;
};