//MT KHOWANE.

#include <iostream>
#include <string>

using namespace std;

// Function prototypes
void inputStudents(string arr[], int grades[], int size);
void displayStudents(string arr[], int grades[], int size);
void findTopStudent(int grades[], string arr[], int size);
void updateGrade(string arr[], int grades[], int size);

int main() {
    const int SIZE = 5;  // number of students
    string students[SIZE];  // array to store student names
    int grades[SIZE];  // array to store student grades

    // Input student data (names and grades)
    inputStudents(students, grades, SIZE);

    // Display all students
    displayStudents(students, grades, SIZE);

    // Find the top student(s)
    findTopStudent(grades, students, SIZE);

    // Update a student's grade
    updateGrade(students, grades, SIZE);

    // Display the updated list of students
    displayStudents(students, grades, SIZE);

    return 0;
}

// Function to input student data (names and grades)
void inputStudents(string arr[], int grades[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter name of student " << (i + 1) << ": ";
        getline(cin, arr[i]);  // Allow spaces in names
        cout << "Enter grade of " << arr[i] << ": ";
        cin >> grades[i];
        cin.ignore();  // To clear newline from the input buffer
    }
}

// Function to display all student names and their grades
void displayStudents(string arr[], int grades[], int size) {
    cout << "\nList of Students:\n";
    for (int i = 0; i < size; i++) {
        cout << (i + 1) << ". " << arr[i] << " - " << grades[i] << endl;
    }
}

// Function to find the top student(s) based on highest grade
void findTopStudent(int grades[], string arr[], int size) {
    int highest = grades[0];

    // Find the highest grade
    for (int i = 1; i < size; i++) {
        if (grades[i] > highest) {
            highest = grades[i];
        }
    }

    cout << "\nTop student(s) with grade " << highest << ":\n";
    for (int i = 0; i < size; i++) {
        if (grades[i] == highest) {
            cout << arr[i] << endl;  // Print the name of the student with the highest grade
        }
    }
}

// Function to update a student's grade
void updateGrade(string arr[], int grades[], int size) {
    int num;
    cout << "\nEnter the student number (1-" << size << ") to update grade: ";
    cin >> num;

    if (num >= 1 && num <= size) {
        cout << "Enter new grade for " << arr[num - 1] << ": ";
        cin >> grades[num - 1];  // Update the grade
    } else {
        cout << "Invalid student number!\n";
    }
}
