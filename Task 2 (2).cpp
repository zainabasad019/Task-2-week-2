#include <iostream>
#include <string>
using namespace std;
struct Student {
    int roll;
    string name;
    float gpa;
    Student* next;
};
Student* head = NULL;
void addStudent(int roll, string name, float gpa) {
    Student* newStudent = new Student;
    newStudent->roll = roll;
    newStudent->name = name;
    newStudent->gpa = gpa;
    newStudent->next = NULL;
    if (head == NULL) {
        head = newStudent;
    } else {
        Student* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newStudent;
    }
    cout << "? Student added successfully!\n";
}
void deleteStudent(int roll) {
    if (head == NULL) {
        cout << "? No students available to delete.\n";
        return;
    }
    Student* temp = head;
    Student* prev = NULL;
    if (temp != NULL && temp->roll == roll) {
        head = temp->next;
        delete temp;
        cout << "? Student with roll " << roll << " deleted.\n";
        return;
    }
    while (temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        cout << "? Student not found.\n";
        return;
    }
    prev->next = temp->next;
    delete temp;
    cout << "? Student with roll " << roll << " deleted.\n";
}
void searchStudent(int roll) {
    Student* temp = head;
    while (temp != NULL) {
        if (temp->roll == roll) {
            cout << "?? Student Found:\n";
            cout << "Roll: " << temp->roll
                 << " | Name: " << temp->name
                 << " | GPA: " << temp->gpa << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "? Student not found.\n";
}
void displayAll() {
    if (head == NULL) {
        cout << "? No students available.\n";
        return;
    }
    Student* temp = head;
    cout << "\n?? Student List:\n";
    while (temp != NULL) {
        cout << "Roll: " << temp->roll
             << " | Name: " << temp->name
             << " | GPA: " << temp->gpa << endl;
        temp = temp->next;
    }
}
int main() {
    int choice;
    do {
        cout << "\nStudent Management System\n";
        cout << "1. Add Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Search Student\n";
        cout << "4. Display All Students\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == 1) {
            int roll;
            string name;
            float gpa;
            cout << "Enter Roll Number: ";
            cin >> roll;
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter GPA: ";
            cin >> gpa;
            addStudent(roll, name, gpa);
        }
        else if (choice == 2) {
            int roll;
            cout << "Enter Roll Number to Delete: ";
            cin >> roll;
            deleteStudent(roll);
        }
        else if (choice == 3) {
            int roll;
            cout << "Enter Roll Number to Search: ";
            cin >> roll;
            searchStudent(roll);
        }
        else if (choice == 4) {
            displayAll();
        }
        else if (choice == 5) {
            cout << "?? Exiting program...\n";
        }
        else {
            cout << "? Invalid choice! Try again.\n";
        }
    } while (choice != 5);
    return 0;
}
