#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
    int borrowedBookId;
    int fine;

public:
    Student(int rollNo = 0, string name = "", int borrowedBookId = -1, int fine = 0);

    void input();
    void display() const;

    int getRollNo() const;
    int getBorrowedBook() const;
    void borrowBook(int bookId);
    void returnBook();
    void addFine(int amount);
    int getFine() const;

    void save(ofstream &out) const;
    static Student load(const string &line);
};

#endif
