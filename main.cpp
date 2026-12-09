#include <AttendanceSystem.h>
#include <iostream>
#include <string>
#include "report.h"


void Print_Report(const Report& report, const AttendanceSystem& registration) {
    report.Print(registration);
}


int main() {

    AttendanceSystem registration;

    int a = 0;

    while (a != 1) {
        std::cout << "________________________________________" << std::endl;
        std::cout << "|                                      |" << std::endl;
        std::cout << "|          Выберите действие:          |" << std::endl;
        std::cout << "|                                      |" << std::endl;
        std::cout << "|       1:   Выйти из программы        |" << std::endl;
        std::cout << "|       2:   Добавить студента         |" << std::endl;
        std::cout << "|       3:   Добавить занятие          |" << std::endl;
        std::cout << "|       4:   Вывести список групп      |" << std::endl;
        std::cout << "|       5:   Вывести отчёт             |" << std::endl;
        std::cout << "|       6:   Отметить студента         |" << std::endl;
        std::cout << "|                                      |" << std::endl;
        std::cout << "|______________________________________|" << std::endl;



        std::cin >> a;

        if (a == 1) {

            return 0;

        } else if (a == 2) {
            
            std::string full_name = "";
            int id = 0;
            int group = 0;
            std::cout << "__________________________________________________" << std::endl;
            std::cout << "|                                                |" << std::endl;
            std::cout << "|    Введите id, номер группы студента:          |" << std::endl;
            std::cout << "|________________________________________________|" << std::endl;



            std::cin >> id >> group;
            std::cin.ignore();

            std::cout << "__________________________________________________" << std::endl;
            std::cout << "|                                                |" << std::endl;
            std::cout << "|    Введите ФИО:                                |" << std::endl;
            std::cout << "|________________________________________________|" << std::endl;



            std::getline(std::cin, full_name);
            
            registration.Student_Card_Creation(id, full_name, group);

        } else if (a == 3) {
            std::string full_name = "";
            int id = 0;
            std::string time;
            std::string date;
            int groups;
            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Введите id, номера групп, дату, время:           |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> id >> groups >> date >> time;
            std::cin.ignore();

            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Введите название предмета:                       |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::getline(std::cin, full_name);
            
            registration.Lesson_Creation(id, full_name, {groups}, date, time);
        } else if (a == 4) {
            int num;


            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Введите номер группы:                            |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> num;

            registration.Print_Group_Students(num);
        } else if (a == 5) {
            int id;
            int b;

            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Выберите тип отчета (1 - занятие, 2 - студенты): |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> b;

            if (b == 1) {

                std::cout << "_______________________________________________________" << std::endl;
                std::cout << "|                                                     |" << std::endl;
                std::cout << "|    Введите id отчёта:                               |" << std::endl;
                std::cout << "|_____________________________________________________|" << std::endl;

                std::cin >> id;
                LessonReport report(id);
                Print_Report(report, registration);
                

            } else if (b == 2) {
                std::cout << "_______________________________________________________" << std::endl;
                std::cout << "|                                                     |" << std::endl;
                std::cout << "|    Введите id отчёта:                               |" << std::endl;
                std::cout << "|_____________________________________________________|" << std::endl;

                std::cin >> id;
                StudentReport report(id);
                Print_Report(report, registration);


            }


            

        } else if (a == 6) {

            int student;
            int lesson;
            int visit;

            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Введите id студента, id занятия, присутствие:    |" << std::endl;
            std::cout << "|        (1 - присутствовал, 0 - отсутствовал)        |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> student >> lesson >> visit;

            registration.Attendance_Creation(student, lesson, visit);

        }





    }



    registration.Student_Card_Creation(1, "Danilov Dmitriy Nubovich", 25942);
    
    registration.Student_Card_Creation(2, "Z. Arseniy Csovich", 25942);


    registration.Lesson_Creation(1, "Minecrafting", {25942}, "01.01.1999", "18.00");


    registration.Attendance_Creation(1, 1, 1);

    registration.Attendance_Creation(1, 1, 0);



    registration.Print_Lesson_Report(1);

    

    return 0;
}