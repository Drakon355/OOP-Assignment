#include "Learner.h"
#include <iostream>
using namespace std;

// Default constructor
Learner::Learner() {
    fullName = "Unknown";
    years = 0;
    regNo = "N/A";
    cgpa = 0.0;
}

// Parameterized constructor
Learner::Learner(string n, int y, string r, float c) {
    fullName = n;
    years = y;
    regNo = r;
    cgpa = c;
}

// Destructor
Learner::~Learner() {
    // Optional for demonstration
    // cout << "Destructor called for: " << fullName << endl;
}

// Set data
void Learner::assignData(string n, int y, string r, float c) {
    fullName = n;
    years = y;
    regNo = r;
    cgpa = c;
}

// Show record
void Learner::showRecord() const {
    cout << "\n--- Learner Record ---\n";
    cout << "Name: " << fullName << endl;
    cout << "Years: " << years << endl;
    cout << "Registration No: " << regNo << endl;
    cout << "CGPA: " << cgpa << endl;
    findGrade();
}

// Find grade
void Learner::findGrade() const {
    cout << "Grade: ";
    if (cgpa >= 3.5)
        cout << "A\n";
    else if (cgpa >= 3.0)
        cout << "B\n";
    else if (cgpa >= 2.0)
        cout << "C\n";
    else
        cout << "F\n";
}
