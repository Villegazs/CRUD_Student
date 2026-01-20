//
// Created by PC on 20/01/2026.
//
#include "Student.h"
#include <fstream>


using namespace std;

Student::Student(string n, int a, string p, string id)
{
    name = n;
    age = a;
    phoneNumber = p;
    idNumber = id;
}

void Student::displayRecord() const {
    cout << "Name: " << name << ", Age: " << age << ", Phone: " << phoneNumber << ", ID: " << idNumber << endl;
}

Student createStudent() {
    string n, p, id;
    int a;
    cout << "Enter name: ";
    getline(cin, n);
    cout << "Enter age: ";
    cin >> a;
    cout << "Enter phone number: ";
    cin >> p;
    cout << "Enter ID number: ";
    cin >> id;
    cin.ignore();

    Student s(n, a, p, id);
    return s;
}

int searchStudent(const vector<Student> &students) {
    cout << "Enter student ID: ";
    string id;
    getline(cin, id);
    for (int i = 0; i < students.size(); i++) {
        if (students[i].idNumber == id) {
            int index = i;
            cout << "Student found: ";
            students[i].displayRecord();
            return index;
        }
    }
    cout << "Student not found" << endl;
    return -1;
}

void deleteStudent(vector<Student> &s, int index) {
    if (index < 0 || index >= s.size())  return;
    s.erase(s.begin() + index);
    cout << "Student deleted" << endl;
}

void updateStudent(Student &s) {
    cout << "Enter new name: ";
    getline(cin, s.name);
    cout << "Enter new age: ";
    cin >> s.age;
    cout << "Enter new phone number: ";
    cin >> s.phoneNumber;
    cin.ignore();
}
bool compareByName(const Student &s1, const Student &s2) {
    return s1.name < s2.name; // String comparison handles A-Z logic automatically!
}
void saveToFile(const vector<Student> &students) {
    ofstream outfile("students.txt");
    for (const Student &s : students) { // Added 'const' & '&' for efficiency
        outfile << s.name << endl;
        outfile << s.age << endl;
        outfile << s.phoneNumber << endl;
        outfile << s.idNumber << endl;
    }
}
void loadFromFile(vector<Student> &students) {
    ifstream infile("students.txt");
    if (!infile) return;
    string name, phoneNumber, idNumber;
    int age;
    while (getline(infile, name)) { // Try to read the name. If the file ends, this returns false.
        infile >> age;
        infile.ignore();
        getline(infile, phoneNumber);
        getline(infile, idNumber);
        Student s(name, age, phoneNumber, idNumber);
        students.push_back(s);
    }
}