#include "Book.h"
#include <iomanip>

Book::Book(int id, string title, string author, bool issued)
    : id(id), title(title), author(author), issued(issued) {}

void Book::input() {
    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore();
    cout << "Enter Title: ";
    getline(cin, title);
    cout << "Enter Author: ";
    getline(cin, author);
    issued = false;
}

void Book::display() const {
    cout << setw(5) << id << " | " << setw(20) << title << " | "
         << setw(15) << author << " | "
         << (issued ? "Issued" : "Available") << endl;
}

int Book::getId() const { return id; }
string Book::getTitle() const { return title; }
string Book::getAuthor() const { return author; }
bool Book::isIssued() const { return issued; }
void Book::issue() { issued = true; }
void Book::deposit() { issued = false; }

void Book::save(ofstream &out) const {
    out << id << ";" << title << ";" << author << ";" << issued << "\n";
}

Book Book::load(const string &line) {
    int id;
    string title, author;
    bool issued;
    size_t pos1 = line.find(';');
    size_t pos2 = line.find(';', pos1 + 1);
    size_t pos3 = line.find(';', pos2 + 1);

    id = stoi(line.substr(0, pos1));
    title = line.substr(pos1 + 1, pos2 - pos1 - 1);
    author = line.substr(pos2 + 1, pos3 - pos2 - 1);
    issued = stoi(line.substr(pos3 + 1));

    return Book(id, title, author, issued);
}
