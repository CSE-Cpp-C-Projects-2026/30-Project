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

