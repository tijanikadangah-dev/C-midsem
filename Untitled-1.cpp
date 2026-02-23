#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <iomanip>

using namespace std;

class Student {
public:
    string indexNumber;
    string name;

    Student(string idx = "", string n = "") : indexNumber(idx), name(n) {}

    void display() const {
        cout << left << setw(15) << indexNumber << " | " << name << endl;
    }
};

class Session {
public:
    string courseCode;
    string date;
    string startTime;
    int duration; 

    Session(string cc, string d, string t, int dur) 
        : courseCode(cc), date(d), startTime(t), duration(dur) {}
};

class AttendanceSystem {
private:
    vector<Student> students;
    const string studentFile = "students.txt";

public:
    void addStudent() {
        string id, name;
        cout << "Enter Index Number: "; cin >> id;
        cin.ignore()
        cout << "Enter Full Name: "; getline(cin, name);
        
        students.push_back(Student(id, name));
        saveStudentsToFile();
        cout << "Student registered successfully!\n";
    }

    void viewStudents() {
        cout << "\n--- Registered Students ---\n";
        cout << left << setw(15) << "Index" << " | " << "Name" << endl;
        for (const auto& s : students) s.display();
    }

    void saveStudentsToFile() {
        ofstream outFile(studentFile);
        for (const auto& s : students) {
            outFile << s.indexNumber << "," << s.name << endl;
        }
        outFile.close();
    }

    void showMenu() {
        int choice;
        do {
            cout << "\n=== Engineering Attendance System ===\n";
            cout << "1. Register Student\n2. View All Students\n3. Create Session\n0. Exit\n";
            cout << "Enter choice: "; cin >> choice;

            switch(choice) {
                case 1: addStudent(); break;
                case 2: viewStudents(); break;
                case 3: cout << "Session logic coming in Week 2...\n"; break;
                case 0: cout << "Exiting...\n"; break;
                default: cout << "Invalid choice.\n";
            }
        } while (choice != 0);
    }
};

int main() {
    AttendanceSystem system;
    system.showMenu();
    return 0;
}