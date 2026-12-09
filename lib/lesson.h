#pragma once
#include <string>
#include <vector>


class Lesson {
    private:
        int lesson_id;
        std::string course_name;
        std::vector<int> groups_num;
        std::string lesson_date;
        std::string lesson_time;
    public:
        Lesson(int id, std::string course,  std::vector<int> groups, std::string date, std::string time) : lesson_id(id), course_name(course), groups_num(groups), lesson_date(date), lesson_time(time) 
        { }

        int getid() const {return lesson_id; }

        std::string getcourse() const {return course_name; }

        std::string getdate() const {return lesson_date; }

        std::string gettime() const {return lesson_time; }

        std::vector<int> getgroups() const {return groups_num; }
};


bool Lesson_Creation(int id, std::string course, std::vector<int> groups, std::string date, std::string time);

const Lesson* Find_Lesson(int id);