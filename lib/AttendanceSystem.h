#pragma once
#include "lesson.h"
#include "student.h"
#include "attendance.h"


class AttendanceSystem {
    private:

        std::vector<Lesson> lessons;
        std::vector<Student> students;
        std::vector<Attendance> visits;
    public:
        bool Lesson_Creation(int id, std::string course, std::vector<int> groups, std::string date, std::string time);

        const Lesson* Find_Lesson(int id) const;
        

        bool Student_Card_Creation(int id, std::string name, int num);

        const Student* Find_Student(int id) const;

        void Print_Group_Students(int num);

        bool Attendance_Creation(int student_id, int lesson_id, bool visit);

        void Print_Lesson_Report(int id) const;

        void Print_Student_Report(int id) const;

        bool Save (const std::string& path) const;

        bool Load(const std::string& path);

};