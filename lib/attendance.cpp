#include <iostream>
#include "attendance.h"
#include "student.h"
#include "lesson.h"
#include "AttendanceSystem.h"
#include <vector>

bool AttendanceSystem::Attendance_Creation(int student_id, int lesson_id, bool visit) {
    if (const Student* student = Find_Student(student_id)) {
        if (const Lesson* lesson = Find_Lesson(lesson_id)) {
            if (student == nullptr || lesson == nullptr) {
                return false;
            }
            for (int a = 0; a < lesson->getgroups().size(); a++) {
                if (student->getgroup() == lesson->getgroups()[a]) {

                    for (int b = 0; b < visits.size(); b++) {
                        if (visits[b].getstudent() == student->getid() && visits[b].getlesson() == lesson->getid()) {
                            visits[b].Change_appearance(visit);
                            std::cout << "Attendance redacted!" << std::endl;
                            return true;

                        }
                    }
                    visits.push_back(Attendance(student_id, lesson_id, visit));
                    std::cout << "Attendance created!" << std::endl;

                    return true;
                }
            }
            
        }
    }
    return false;
};




