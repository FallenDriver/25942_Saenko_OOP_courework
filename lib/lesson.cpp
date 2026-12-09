#include <iostream>
#include "lesson.h"

std::vector<Lesson> lessons;


bool Lesson_Creation(int id, std::string course, std::vector<int> groups, std::string date, std::string time) {
    for (int a = 0; a < lessons.size(); a++) {
        if (lessons[a].getid() == id) {
            std::cout << "Can't create lesson card: id already exists";
            return false;
        }
    }
    lessons.push_back(Lesson(id, course, groups, date, time));
    std::cout << "Lesson card created." << std::endl;
    return true;
}

const Lesson* Find_Lesson(int id) {
    for (int a = 0; a < lessons.size(); a++) {
        if (lessons[a].getid() == id) {
            std::cout << "Lesson found!" << std::endl;
            return &lessons[a];
        }
    }
    return nullptr;
}