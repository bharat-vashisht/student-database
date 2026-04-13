#include <iostream>
#include "database.h"
using namespace std;

int main() {
    Database db;
    db.loadFromFile();
    int choice;

    do {
        cout << "\n===== Student Database =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. View All Students" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Update Student" << endl;
        cout << "5. Delete Student" << endl;
        cout << "6. Generate Report" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: db.addStudent(); break;
            case 2: db.viewAll(); break;
            case 3: db.searchStudent(); break;
            case 4: db.updateStudent(); break;
            case 5: db.deleteStudent(); break;
            case 6: db.generateReport(); break;
            case 0: cout << "Goodbye!" << endl; break;
            default: cout << "Invalid choice!" << endl;
        }
    } while(choice != 0);

    return 0;
}