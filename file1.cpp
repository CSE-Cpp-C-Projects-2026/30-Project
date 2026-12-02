
#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    int id;
    string name;
    string skill;
    int currentLevel;
    int requiredLevel;

    void getDetails()
    {
        cout << "\nEnter Student ID: ";
        cin >> id;

        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, name);

        cout << "Enter Skill Name: ";
        getline(cin, skill);

        cout << "Enter Current Skill Level (1-5): ";
        cin >> currentLevel;

        cout << "Enter Required Skill Level (1-5): ";
        cin >> requiredLevel;
    }

    void displayDetails()
    {
        cout << "\n------ STUDENT DETAILS ------";
        cout << "\nStudent ID: " << id;
        cout << "\nStudent Name: " << name;
        cout << "\nSkill: " << skill;
        cout << "\nCurrent Level: " << currentLevel;
        cout << "\nRequired Level: " << requiredLevel;
    }

    void calculateGap()
    {
        int gap = requiredLevel - currentLevel;

        cout << "\n\n------ SKILL GAP ANALYSIS ------";

        if (gap > 0)
        {
            cout << "\nSkill Gap: " << gap;
            cout << "\nImprovement Needed!";
        }
        else
        {
            cout << "\nSkill Gap: 0";
            cout << "\nRequired Skill Level Achieved!";
        }
    }
};

int main()
{
    Student s;
    int choice;

    do
    {
        cout << "\n\n===== CAREER SKILL ASSESSMENT SYSTEM =====";
        cout << "\n1. Enter Student Details";
        cout << "\n2. Display Student Details";
        cout << "\n3. Calculate Skill Gap";
        cout << "\n4. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        