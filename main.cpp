#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include "Student.h"

using namespace std;

Student* enterID(Student* head) {
    string id;
    cout << "Enter student ID: ";
    getline(cin, id);
    return searchStudent(head, id);
}
int main() {
    Student* head = nullptr; //The start of our list
    bool inMenu = true;

    loadFromFile(head);

    while (inMenu) {
        cout << "1. Create student" << endl;
        cout << "2. Show All" << endl;
        cout << "3. Search student" << endl;
        cout << "4. Update student" << endl;
        cout << "5. Delete student" << endl;
        cout << "6. Back" << endl;\

        int option;
        cin >> option;
        cin.ignore();
        switch (option) {
            case 1: {
                Student* newStudent = createStudent();
                addStudent(head, newStudent);
                break;
            }

            case 2:
                displayAll(head);
            break;

            case 3: {
                Student* foundStudent = enterID(head);
                if (foundStudent != nullptr) {
                    foundStudent->displayRecord();
                } else {
                    cout << "Student not found" << endl;
                }
                break;
            }
            case 4: {
                Student* foundStudent = enterID(head);
                if (foundStudent != nullptr) {
                    updateStudent(foundStudent);
                } else {
                    cout << "Student not found" << endl;
                }
                break;
            }
            case 5: {
                Student* foundStudent = enterID(head);
                if (foundStudent != nullptr) {
                    deleteStudent(head, foundStudent->idNumber);
                } else {
                    cout << "Student not found" << endl;
                }
            }

                break;
            case 6:
                saveToFile(head);
                inMenu = false;
                break;
            default:
                cout << "Invalid option" << endl;
                break;
        }
    }
    deleteAll(head);
    return 0;
}