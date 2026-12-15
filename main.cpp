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
        std::cout << "|          Choose an option:           |" << std::endl;
        std::cout << "|                                      |" << std::endl;
        std::cout << "|       1:   Exit                      |" << std::endl;
        std::cout << "|       2:   Add student               |" << std::endl;
        std::cout << "|       3:   Add lesson                |" << std::endl;
        std::cout << "|       4:   Print groups list         |" << std::endl;
        std::cout << "|       5:   Print report              |" << std::endl;
        std::cout << "|       6:   Mark student              |" << std::endl;
        std::cout << "|       7:   Save marks                |" << std::endl;
        std::cout << "|       8:   Load marks                |" << std::endl;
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
            std::cout << "|    Input id, group number:                     |" << std::endl;
            std::cout << "|________________________________________________|" << std::endl;



            std::cin >> id >> group;
            std::cin.ignore();

            std::cout << "__________________________________________________" << std::endl;
            std::cout << "|                                                |" << std::endl;
            std::cout << "|    Input Name:                                 |" << std::endl;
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
            std::cout << "|    Input id, group numbers, date, time:             |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> id >> groups >> date >> time;
            std::cin.ignore();

            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Input course name:                               |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::getline(std::cin, full_name);
            
            registration.Lesson_Creation(id, full_name, {groups}, date, time);
        } else if (a == 4) {
            int num;


            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Input group number:                              |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> num;

            registration.Print_Group_Students(num);
        } else if (a == 5) {
            int id;
            int b;

            std::cout << "_______________________________________________________" << std::endl;
            std::cout << "|                                                     |" << std::endl;
            std::cout << "|    Choose report type (1 - lessons, 2 - students):  |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> b;

            if (b == 1) {

                std::cout << "_______________________________________________________" << std::endl;
                std::cout << "|                                                     |" << std::endl;
                std::cout << "|    Input report id:                                 |" << std::endl;
                std::cout << "|_____________________________________________________|" << std::endl;

                std::cin >> id;
                LessonReport report(id);
                Print_Report(report, registration);
                

            } else if (b == 2) {
                std::cout << "_______________________________________________________" << std::endl;
                std::cout << "|                                                     |" << std::endl;
                std::cout << "|    Input report id:                                 |" << std::endl;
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
            std::cout << "|    Input student id, lesson id, appearance:         |" << std::endl;
            std::cout << "|        (1 - visited, 0 - not visited)               |" << std::endl;
            std::cout << "|_____________________________________________________|" << std::endl;

            std::cin >> student >> lesson >> visit;

            registration.Attendance_Creation(student, lesson, visit);

        } else if (a == 7) {
            registration.Save("attendance.txt");
        } else if (a == 8) {
            registration.Load("attendance.txt");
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