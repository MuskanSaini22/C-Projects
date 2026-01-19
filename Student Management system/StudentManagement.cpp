#include<string>
#include<iostream>
#include<fstream>

using namespace std;

struct Student {
    int roll;
    string name;
    float marks;
};
void addStudent(){
    Student s;
    ofstream file("students.txt", ios::app);

    cout<<"Enter roll number:";
    cin>>s.roll;
    cin.ignore(); //clears input buffer

    cout<<"Enter Name:";
    
    getline(cin, s.name);

    cout<<"Enter Marks:";
    cin>>s.marks;

    file<<s.roll<<"|"<<s.name<<"|"<<s.marks<<endl;
    file.close();

    cout<<"Student record added successfully ! \n";
}
void viewStudents(){
    ifstream file("students.txt");
    string line;

    cout<<"\n--- Student Records ----\n";
    while (getline(file, line)){
        cout<<line<<endl;
    }
    file.close();
}

void searchStudent(){
    ifstream file("Students.txt");
    int roll;
    string line;
    bool found=false;

    cout<<"Enter roll number to search:";
    cin>>roll;

    while (getline(file, line)) {
        if (line.find(to_string(roll)) !=string::npos){
            cout<<"Student Found:"<<line<<endl;
            found=true;
            break;
        }
    }
    if (!found)
    cout<<"Student not found. \n";
    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n1. Add Student";
        cout << "\n2. View Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
