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

    next = nullptr; // Starts disconnected
}

void Student::displayRecord() const {
    cout << "Name: " << name << ", Age: " << age << ", Phone: " << phoneNumber << ", ID: " << idNumber << endl;
}

Student* createStudent() {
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

    // "new" creates the object on the Heap and returns its address
    return new Student(n, a, p, id);
}

void addStudent(Student* &head, Student* newStudent) {
    newStudent->next = head; // Point new guy to the old first guy
    head = newStudent;       // Update head to be the new guy
}
void displayAll(Student* head) {
    Student* current = head;
    while (current != nullptr) {
        current->displayRecord();
        current = current->next;
    }
}
Student* searchStudent(Student* head, string id) {
    Student* current = head;
    while(current != nullptr) {
        if (current->idNumber == id) {
            cout << "Student found" << endl;
            return current;
        }
        current = current->next;
    }
    return nullptr;
}

void deleteStudent(Student* &head, string id) {
    if (head == nullptr) return;

    // Case 1
    if (head->idNumber == id) {
        Student* temp = head;
        head = head->next;
        delete temp; // Free the memory
        cout << "Student deleted" << endl;
        return;
    }

    Student* current = head;
    while (current->next != nullptr) {
        if (current->next->idNumber == id) {
            Student* temp = current->next;
            current->next = current->next->next;
            delete temp; // Free the memory
            cout << "Student deleted" << endl;
            return;
        }
        current = current->next;
    }
    cout << "Student not found" << endl;
}


void updateStudent(Student* s) {
    cout << "Enter new name: ";
    getline(cin, s->name); // use -> for pointers
    cout << "Enter new age: ";
    cin >> s->age;
    cout << "Enter new phone number: ";
    cin >> s->phoneNumber;
    cin.ignore();
}
bool compareByName(const Student &s1, const Student &s2) {
    return s1.name < s2.name; // String comparison handles A-Z logic automatically!
}
void saveToFile(Student* head) {
    ofstream outfile("students.txt");
    Student* current = head;
    while (current != nullptr) { // Added 'const' & '&' for efficiency
        outfile << current->name << endl;
        outfile << current->age << endl;
        outfile << current->phoneNumber << endl;
        outfile << current->idNumber << endl;
        current = current->next;
    }
}
void loadFromFile(Student* &head) {
    ifstream infile("students.txt");
    if (!infile) return;
    string name, phoneNumber, idNumber;
    int age;
    while (getline(infile, name)) { // Try to read the name. If the file ends, this returns false.
        infile >> age;
        infile.ignore();
        getline(infile, phoneNumber);
        getline(infile, idNumber);

        // Create new node and link it
        Student* s = new Student(name, age, phoneNumber, idNumber);
        addStudent(head, s);
    }
}

void deleteAll(Student* &head) {
    Student* current = head;
    while (current != nullptr) {
        Student* temp = current;
        current = current->next;
        delete temp;
    }
    head = nullptr;
    cout << "Memory Cleaned up" << endl;
}