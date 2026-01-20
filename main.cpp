#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include "Student.h"

using namespace std;


int main() {
    vector<Student> students;
    bool inMenu = true;
    loadFromFile(students);
    while (inMenu) {
        cout << "1. Create student" << endl;
        cout << "2. Show All" << endl;
        cout << "3. Search student" << endl;
        cout << "4. Update student" << endl;
        cout << "5. Delete student" << endl;
        cout << "6. Back" << endl;
        int option;
        cin >> option;
        cin.ignore();
        switch (option) {
            case 1:
                students.push_back(createStudent());
                break;

            case 2:
                sort(students.begin(), students.end(), compareByName);
                for (Student &s : students) {
                    s.displayRecord();
                }
            break;

            case 3: {
                int indexStudent = searchStudent(students);
                cout << "Student found at index: " << indexStudent << endl;
                break;
            }
            case 4: {
                int indexStudent = searchStudent(students);
                if (indexStudent == -1) break;
                updateStudent(students[indexStudent]);
                break;
            }
            case 5: {
                int indexStudent = searchStudent(students);
                deleteStudent(students, indexStudent);
            }

                break;
            case 6:
                saveToFile(students);
                inMenu = false;
                break;
            default:
                cout << "Invalid option" << endl;
                break;
        }
    }
    return 0;
}