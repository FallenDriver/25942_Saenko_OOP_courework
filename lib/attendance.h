#pragma once
#include <string>


class Attendance {
    private:
        int student_id;
        int lesson_id;
        bool appearance;
    public:
        Attendance(int student, int lesson, bool visit) : student_id(student), lesson_id(lesson), appearance(visit)
        { }

        int getstudent() const {return student_id; }

        int getlesson() const {return lesson_id; }

        bool getappearance() const {return appearance; }

        void Change_appearance(bool visit) {
            appearance = visit;
        }
};


bool Attendance_Creation(int student_id, int lesson_id, bool visit);