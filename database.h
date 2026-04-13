#ifndef DATABASE_H
#define DATABASE_H

#include <iostream>
#include <fstream>
#include <vector>
#include "student.h"
using namespace std;

class Database {
private:
    vector<Student> students;
    string filename = "students.dat";

public:
    // Load students from file
    void loadFromFile() {
        ifstream file(filename);
        if (file.is_open()) {
            Student s;
            while (file >> s.rollNumber >> s.age >> s.grade) {
                file.ignore();
                getline(file, s.name);
                students.push_back(s);
            }
            file.close();
        }
    }

    // Save students to file
    void saveToFile() {
        ofstream file(filename);
        for (auto& s : students) {
            file << s.rollNumber << " " << s.age << " " 
                 << s.grade << " " << s.name << endl;
        }
        file.close();
    }

    // Add a student
    void addStudent() {
        int roll, age;
        float grade;
        string name;
        cout << "Enter Roll Number: ";
        cin >> roll;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Grade: ";
        cin >> grade;
        students.push_back(Student(roll, name, age, grade));
        saveToFile();
        cout << "Student added successfully!" << endl;
    }

    // View all students
    void viewAll() {
        if (students.empty()) {
            cout << "No students found!" << endl;
            return;
        }
        cout << "\n===== All Students =====" << endl;
        for (auto& s : students) {
            s.display();
        }
    }

    // Search student by roll number
    void searchStudent() {
        int roll;
        cout << "Enter Roll Number to search: ";
        cin >> roll;
        for (auto& s : students) {
            if (s.rollNumber == roll) {
                cout << "\n===== Student Found =====" << endl;
                s.display();
                return;
            }
        }
        cout << "Student not found!" << endl;
    }

    // Update student
    void updateStudent() {
        int roll;
        cout << "Enter Roll Number to update: ";
        cin >> roll;
        for (auto& s : students) {
            if (s.rollNumber == roll) {
                cout << "Enter New Name: ";
                cin.ignore();
                getline(cin, s.name);
                cout << "Enter New Age: ";
                cin >> s.age;
                cout << "Enter New Grade: ";
                cin >> s.grade;
                saveToFile();
                cout << "Student updated successfully!" << endl;
                return;
            }
        }
        cout << "Student not found!" << endl;
    }

    // Delete student
    void deleteStudent() {
        int roll;
        cout << "Enter Roll Number to delete: ";
        cin >> roll;
        for (auto it = students.begin(); it != students.end(); it++) {
            if (it->rollNumber == roll) {
                students.erase(it);
                saveToFile();
                cout << "Student deleted successfully!" << endl;
                return;
            }
        }
        cout << "Student not found!" << endl;
    }

    // Generate report
    void generateReport() {
        if (students.empty()) {
            cout << "No students found!" << endl;
            return;
        }
        float total = 0;
        Student* topStudent = &students[0];
        for (auto& s : students) {
            total += s.grade;
            if (s.grade > topStudent->grade) {
                topStudent = &s;
            }
        }
        cout << "\n===== Report =====" << endl;
        cout << "Total Students: " << students.size() << endl;
        cout << "Average Grade: " << total / students.size() << endl;
        cout << "Top Student: " << topStudent->name 
             << " with grade " << topStudent->grade << endl;
    }
};

#endif