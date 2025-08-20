#include "Library.h"
#include <iostream>
using namespace std;

int main() {
    Library lib;
    int choice, roll, id;

    do {
        cout << "\n====== 📚 Library Management System ======\n";
        cout << "1. Add Book\n2. Display Books\n3. Add Student\n4. Display Students\n";
        cout << "5. Issue Book\n6. Return Book\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: lib.addBook(); break;
        case 2: lib.displayBooks(); break;
        case 3: lib.addStudent(); break;
        case 4: lib.displayStudents(); break;
        case 5:
            cout << "Enter Roll No: "; cin >> roll;
            cout << "Enter Book ID: "; cin >> id;
            lib.issueBook(roll, id); break;
        case 6:
            cout << "Enter Roll No: "; cin >> roll;
            lib.returnBook(roll); break;
        case 0: cout << "💾 Saving & Exiting...\n"; break;
        default: cout << "❌ Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
