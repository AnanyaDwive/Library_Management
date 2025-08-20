#include "Library.h"
#include <iostream>
using namespace std;

Library::Library() { loadFromFile(); }
Library::~Library() { saveToFile(); }

void Library::addBook() {
    Book b;
    b.input();
    books.push_back(b);
    cout << "✅ Book added!\n";
}

void Library::displayBooks() {
    cout << "\nID   | Title                | Author          | Status\n";
    cout << "-------------------------------------------------------------\n";
    for (auto &b : books) b.display();
}

void Library::addStudent() {
    Student s;
    s.input();
    students.push_back(s);
    cout << "✅ Student added!\n";
}

void Library::displayStudents() {
    cout << "\nRoll | Name            | Borrowed Book | Fine\n";
    cout << "-------------------------------------------------------------\n";
    for (auto &s : students) s.display();
}

void Library::issueBook(int rollNo, int bookId) {
    for (auto &s : students) {
        if (s.getRollNo() == rollNo) {
            if (s.getBorrowedBook() != -1) {
                cout << "⚠️ Student already has a borrowed book!\n";
                return;
            }
            for (auto &b : books) {
                if (b.getId() == bookId) {
                    if (!b.isIssued()) {
                        b.issue();
                        s.borrowBook(bookId);
                        cout << "📖 Book issued!\n";
                        return;
                    } else {
                        cout << "⚠️ Book already issued!\n";
                        return;
                    }
                }
            }
        }
    }
    cout << "❌ Student or Book not found!\n";
}

void Library::returnBook(int rollNo) {
    for (auto &s : students) {
        if (s.getRollNo() == rollNo) {
            int borrowedId = s.getBorrowedBook();
            if (borrowedId == -1) {
                cout << "⚠️ No book borrowed!\n";
                return;
            }
            for (auto &b : books) {
                if (b.getId() == borrowedId) {
                    b.deposit();
                    s.returnBook();
                    s.addFine(50); // flat fine
                    cout << "✅ Book returned. Fine Rs.50 applied.\n";
                    return;
                }
            }
        }
    }
    cout << "❌ Student not found!\n";
}

void Library::loadFromFile() {
    ifstream bin(bookFile);
    string line;
    while (getline(bin, line)) if (!line.empty()) books.push_back(Book::load(line));
    bin.close();

    ifstream sin(studentFile);
    while (getline(sin, line)) if (!line.empty()) students.push_back(Student::load(line));
    sin.close();
}

void Library::saveToFile() {
    ofstream bout(bookFile, ios::trunc);
    for (auto &b : books) b.save(bout);
    bout.close();

    ofstream sout(studentFile, ios::trunc);
    for (auto &s : students) s.save(sout);
    sout.close();
}
