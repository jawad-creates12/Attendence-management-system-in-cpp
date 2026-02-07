#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    string name;
    bool present;
};

int main() {
    Student students[50];
    int totalStudents = 0;
    int choice;

    do {
        cout << "\n===== ATTENDANCE MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Mark Attendance\n";
        cout << "3. View Attendance\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "\nEnter Roll Number: ";
            cin >> students[totalStudents].rollNo;
            cout << "Enter Name: ";
            cin >> students[totalStudents].name;
            students[totalStudents].present = false;
            totalStudents++;
            cout << "Student added successfully!\n";
            break;

        case 2:
            if (totalStudents == 0) {
                cout << "No students found!\n";
                break;
            }
            for (int i = 0; i < totalStudents; i++) {
                char status;
                cout << "Is " << students[i].name << " Present? (P/A): ";
                cin >> status;
                students[i].present = (status == 'P' || status == 'p');
            }
            cout << "Attendance marked successfully!\n";
            break;

        case 3:
            if (totalStudents == 0) {
                cout << "No students found!\n";
                break;
            }
            cout << "\nRollNo\tName\tAttendance\n";
            for (int i = 0; i < totalStudents; i++) {
                cout << students[i].rollNo << "\t"
                     << students[i].name << "\t"
                     << (students[i].present ? "Present" : "Absent") << endl;
            }
            break;

        case 4:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
