#include <iostream>
#include <string>
using namespace std;

// Class demonstrating OOP concepts (Encapsulation, Constructors, Destructor)
class Learner {
private:
    string fullName;
    int years;
    string regNo;
    float cgpa;

public:
    // Default constructor
    Learner() {
        fullName = "Unknown";
        years = 0;
        regNo = "N/A";
        cgpa = 0.0;
        cout << "Default constructor called.\n";
    }

    // Parameterized constructor
    Learner(string n, int y, string r, float c) {
        fullName = n;
        years = y;
        regNo = r;
        cgpa = c;
        cout << "Parameterized constructor called for " << fullName << ".\n";
    }

    // Destructor
    ~Learner() {
        cout << "Destructor called for " << fullName << ".\n";
    }

    // Set Data (Encapsulation)
    void assignData(string n, int y, string r, float c) {
        fullName = n;
        years = y;
        regNo = r;
        cgpa = c;
    }

    // Display function
    void showRecord() {
        cout << "\n--- Learner Record ---\n";
        cout << "Name: " << fullName << endl;
        cout << "Age: " << years << endl;
        cout << "Reg No: " << regNo << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};

int main() {
    cout << "=== Student Information Prototype (OOP Demo) ===\n";

    // Using default constructor + assignData
    Learner l1;
    l1.assignData("Hassan Raza", 18, "AI221", 3.4);
    l1.showRecord();

    // Using parameterized constructor
    Learner l2("Ayesha Khan", 21, "CS145", 3.9);
    l2.showRecord();

    // Another example
    Learner l3;
    l3.assignData("Farhan Ali", 22, "SE199", 2.5);
    l3.showRecord();

    cout << "\nProgram execution finished. Destructor will handle cleanup.\n";
    return 0;
}
