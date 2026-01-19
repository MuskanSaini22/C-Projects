#include <iostream>
#include <fstream>
#include <string>
#include <limits>

using namespace std;

struct Student {
    int roll;
    string name;
    float marks;
    char grade;
};

// Grade calculation
char calculateGrade(float marks) {
    if (marks >= 90) return 'A';
    else if (marks >= 75) return 'B';
    else if (marks >= 60) return 'C';
    else if (marks >= 40) return 'D';
    else return 'F';
}

// Add student
void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    if (!file) {
        cout << "File open failed!\n";
        return;
    }

    cout << "Enter Roll No: ";
    cin >> s.roll;

    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // buffer clear

    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Marks: ";
    cin >> s.marks;

    s.grade = calculateGrade(s.marks);

    file << s.roll << " "
         << s.name << " "
         << s.marks << " "
         << s.grade << endl;

    file.close();

    cout << "Student added successfully!\n";
}

// View students
void viewStudents() {
    Student s;
    ifstream file("students.txt");

    if (!file) {
        cout << "No records found! File not created yet.\n";
        return;
    }

    cout << "\n--- Student Records ---\n";
    while (file >> s.roll >> s.name >> s.marks >> s.grade) {
        cout << "Roll: " << s.roll
             << " | Name: " << s.name
             << " | Marks: " << s.marks
             << " | Grade: " << s.grade << endl;
    }

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n===== Student Result Management =====";
        cout << "\n1. Add Student";
        cout << "\n2. View Students";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
