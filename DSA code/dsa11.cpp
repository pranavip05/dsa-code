#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>

using namespace std;

// Structure to hold student information
struct Student {
    int rollNumber;
    string name;
    string division;
    string address;
};

// Function to add student information to the file
void addStudentInfo() {
    ofstream outFile("student_info.txt", ios::app);
    if (!outFile) {
        cerr << "Error opening file." << endl;
        exit(1);
    }

    Student student;
    cout << "Enter Roll Number: ";
    cin >> student.rollNumber;
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, student.name);
    cout << "Enter Division: ";
    getline(cin, student.division);
    cout << "Enter Address: ";
    getline(cin, student.address);

    outFile << student.rollNumber << " " << student.name << " " << student.division << " " << student.address << endl;

    cout << "Student information added successfully." << endl;
    outFile.close();
}

// Function to delete student information from the file
void deleteStudentInfo() {
    ifstream inFile("student_info.txt");
    if (!inFile) {
        cerr << "Error opening file." << endl;
        exit(1);
    }

    int rollNumberToDelete;
    cout << "Enter Roll Number of student to delete: ";
    cin >> rollNumberToDelete;

    ofstream tempFile("temp.txt");
    if (!tempFile) {
        cerr << "Error creating temporary file." << endl;
        exit(1);
    }

    bool found = false;
    Student student;
    while (inFile >> student.rollNumber >> student.name >> student.division >> student.address) {
        if (student.rollNumber != rollNumberToDelete) {
            tempFile << student.rollNumber << " " << student.name << " " << student.division << " " << student.address << endl;
        } else {
            found = true;
        }
    }

    inFile.close();
    tempFile.close();

    remove("student_info.txt");
    rename("temp.txt", "student_info.txt");

    if (found) {
        cout << "Student information deleted successfully." << endl;
    } else {
        cout << "Student information with Roll Number " << rollNumberToDelete << " not found." << endl;
    }
}

// Function to display student information based on roll number
void displayStudentInfo() {
    ifstream inFile("student_info.txt");
    if (!inFile) {
        cerr << "Error opening file." << endl;
        exit(1);
    }

    int rollNumberToFind;
    cout << "Enter Roll Number of student to display information: ";
    cin >> rollNumberToFind;

    Student student;
    bool found = false;
    while (inFile >> student.rollNumber >> student.name >> student.division >> student.address) {
        if (student.rollNumber == rollNumberToFind) {
            found = true;
            cout << "Student Information:" << endl;
            cout << "Roll Number: " << student.rollNumber << endl;
            cout << "Name: " << student.name << endl;
            cout << "Division: " << student.division << endl;
            cout << "Address: " << student.address << endl;
            break;
        }
    }

    inFile.close();

    if (!found) {
        cout << "Student information with Roll Number " << rollNumberToFind << " not found." << endl;
    }
}

int main() {
    int choice;
    do {
        cout << "\nStudent Information Management System" << endl;
        cout << "1. Add Student Information" << endl;
        cout << "2. Delete Student Information" << endl;
        cout << "3. Display Student Information" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudentInfo();
                break;
            case 2:
                deleteStudentInfo();
                break;
            case 3:
                displayStudentInfo();
                break;
            case 4:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 4);

    return 0;
}