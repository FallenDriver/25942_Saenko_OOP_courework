#pragma once
#include "AttendanceSystem.h"




class Report {
    public:
        virtual ~Report() = default;

        virtual void Print(const AttendanceSystem& attendance) const = 0;

};



class LessonReport : public Report {
    private:
        int lesson_id;
    public:

        explicit LessonReport(int id) : lesson_id(id) {}


        void Print(const AttendanceSystem& attendance) const override {
            attendance.Print_Lesson_Report(lesson_id);
        }
};


class StudentReport : public Report {
    private:
        int student_id;
    public:
        explicit StudentReport(int id) : student_id(id) {}

        void Print(const AttendanceSystem& attendance) const override {
            attendance.Print_Student_Report(student_id);
        }

};