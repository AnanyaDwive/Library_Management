#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Book {
    int id;
    string title;
    string author;
    bool issued;

public:
    Book(int id = 0, string title = "", string author = "", bool issued = false);

    void input();
    void display() const;

    int getId() const;
    string getTitle() const;
    string getAuthor() const;
    bool isIssued() const;
    void issue();
    void deposit();

    void save(ofstream &out) const;
    static Book load(const string &line);
};

#endif
