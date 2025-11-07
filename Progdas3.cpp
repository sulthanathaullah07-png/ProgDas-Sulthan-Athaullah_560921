#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int NUM_STUDENTS = 20;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore; 
    char grade;
};

void readStudentData(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter first name, last name, and test score for student #" << (i + 1) << ": ";
        cin >> students[i].studentFName >> students[i].studentLName >> students[i].testScore;
        while (students[i].testScore < 0 || students[i].testScore > 100) {
            cout << "Invalid score. Enter a score between 0 and 100: ";
            cin >> students[i].testScore;
        }
    }
}

void assignGrades(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        int score = students[i].testScore;
        if (score >= 90) students[i].grade = 'A';
        else if (score >= 80) students[i].grade = 'B';
        else if (score >= 70) students[i].grade = 'C';
        else if (score >= 60) students[i].grade = 'D';
        else students[i].grade = 'F';
    }
}

int findHighestScore(const studentType students[], int size) {
    int highest = students[0].testScore;
    for (int i = 1; i < size; i++) {
        if (students[i].testScore > highest)
            highest = students[i].testScore;
    }
    return highest;
}

void printHighestScorers(const studentType students[], int size, int highestScore) {
    cout << "Students with the highest score (" << highestScore << "):\n";
    for (int i = 0; i < size; i++) {
        if (students[i].testScore == highestScore) {
             cout << left << setw(20) << (students[i].studentLName + ", " + students[i].studentFName) << '\n';
        }
    }
}

int main() {
    studentType classData[NUM_STUDENTS];

    readStudentData(classData, NUM_STUDENTS);
    assignGrades(classData, NUM_STUDENTS);

    cout << "\nStudent Results:\n";
    for (int i = 0; i < NUM_STUDENTS; i++) {
        cout << left << setw(20) << (classData[i].studentLName + ", " + classData[i].studentFName);
        cout << "Score: " << setw(3) << classData[i].testScore << " Grade: " << classData[i].grade << '\n';
    }

    int highestScore = findHighestScore(classData, NUM_STUDENTS);
    printHighestScorers(classData, NUM_STUDENTS, highestScore);

    return 0;
}
