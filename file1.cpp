
#include <iostream>
#include <string>
using namespace std;
class Student {
public:
    int id;
    string name;
    string skill;
    int currentLevel;
    int requiredLevel;
    void getDetails(){
        cout << "Enter Student ID: ";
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
void displayDetails() {
        cout << " ------ STUDENT DETAILS ------";
        cout << " Student ID: " << id;
        cout << " Student Name: " << name;
        cout << " Skill: " << skill;
        cout << " Current Level: " << currentLevel;
        cout << " Required Level: " << requiredLevel;
    }
    void calculateGap() {
        int gap = requiredLevel - currentLevel;
        cout << "  ------ SKILL GAP ANALYSIS ------";

        if (gap > 0){
            cout << " Skill Gap: " << gap;
            cout << " Improvement Needed!";
        }else{
            cout << " Skill Gap: 0";
            cout << " Required Skill Level Achieved!";
        }
    }
};
int main()
{
    Student s;
    int choice;
    do
    {
        cout << "  ===== CAREER SKILL ASSESSMENT SYSTEM =====";
        cout << " 1. Enter Student Details";
        cout << " 2. Display Student Details";
        cout << " 3. Calculate Skill Gap";
        cout << " 4. Exit";
        cout << " Enter your choice: ";
        cin >> choice;

        