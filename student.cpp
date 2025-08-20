#include "Student.h"
#include <iomanip>

Student::Student(int rollNo, string name, int borrowedBookId, int fine)
    : rollNo(rollNo), name(name), borrowedBookId(borrowedBookId), fine(fine) {}

void Student::input() {
    cout << "Enter Roll No: ";
    cin >> rollNo;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, name);
    borrowedBookId = -1;
    fine = 0;
}

void Student::display() const {
    cout << rollNo << " | " << setw(15) << name
         << " | Borrowed Book ID: " << borrowedBookId
         << " | Fine: " << fine << endl;
}

int Student::getRollNo() const { return rollNo; }
int Student::getBorrowedBook() const { return borrowedBookId; }
void Student::borrowBook(int bookId) { borrowedBookId = bookId; }
void Student::returnBook() { borrowedBookId = -1; }
void Student::addFine(int amount) { fine += amount; }
int Student::getFine() const { return fine; }

void Student::save(ofstream &out) const {
    out << rollNo << ";" << name << ";" << borrowedBookId << ";" << fine << "\n";
}

Student Student::load(const string &line) {
    int rollNo, borrowedBookId, fine;
    string name;

    size_t pos1 = line.find(';');
    size_t pos2 = line.find(';', pos1 + 1);
    size_t pos3 = line.find(';', pos2 + 1);

    rollNo = stoi(line.substr(0, pos1));
    name = line.substr(pos1 + 1, pos2 - pos1 - 1);
    borrowedBookId = stoi(line.substr(pos2 + 1, pos3 - pos2 - 1));
    fine = stoi(line.substr(pos3 + 1));

    return Student(rollNo, name, borrowedBookId, fine);
}
