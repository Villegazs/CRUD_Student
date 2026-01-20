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

    Student(std::string n, int a, std::string p, std::string id);

    void displayRecord() const;
};

Student createStudent();
int searchStudent(const std::vector<Student> &students);
void deleteStudent(std::vector<Student> &students, int index);
void updateStudent(Student &s);
bool compareByName(const Student &s1, const Student &s2);
void saveToFile(const std::vector<Student> &students);
void loadFromFile(std::vector<Student> &students);

#endif //CRUD_STUDENT_STUDENT_H

