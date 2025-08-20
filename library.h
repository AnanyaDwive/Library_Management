#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Student.h"
#include <vector>

class Library {
    vector<Book> books;
    vector<Student> students;
    const string bookFile = "books.txt";
    const string studentFile = "students.txt";

public:
    Library();
    ~Library();

    void addBook();
    void displayBooks();

    void addStudent();
    void displayStudents();

    void issueBook(int rollNo, int bookId);
    void returnBook(int rollNo);

    void loadFromFile();
    void saveToFile();
};

#endif
