

#include <iostream>
#include <string>
using namespace std;
class Student
{
private:
    int studentId;
    string name;
    string department;
    int year;
    string email;

public:
    Student();

    void registerStudent();
    void displayStudent() const;
    int getStudentId() const;
};

