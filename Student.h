//
// Created by PC on 20/01/2026.
//

#ifndef CRUD_STUDENT_STUDENT_H
#define CRUD_STUDENT_STUDENT_H
#include <iostream>
#include <vector>
#include<string>

class Student {
public:
    std::string name;
    int age;
    std::string phoneNumber;
    std::string idNumber;

    Student *next; // Pointer to the next student (for linked list, if needed)

    Student(std::string n, int a, std::string p, std::string id);

    void displayRecord() const;
};

Student* createStudent(); // Returns a pointer to a new Student
void addStudent(Student* &head, Student* newStudent);
void displayAll(Student* head);
Student* searchStudent(Student* head, std::string id);
void deleteStudent(Student* &head, std::string id);
void updateStudent(Student* s);
void saveToFile(Student* head);
void loadFromFile(Student* &head);
void deleteAll(Student* &head);
#endif //CRUD_STUDENT_STUDENT_H

