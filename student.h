#include <iostream>
#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
public:
    int rollNumber;
    string name;
    int age;
    float grade;

    // Constructor
    Student() {}
    Student(int roll, string n, int a, float g) {
        rollNumber = roll;
        name = n;
        age = a;
        grade = g;
    }

    // Display student details
    void display() {
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Grade: " << grade << endl;
        cout << "------------------------" << endl;
    }
};

#endif