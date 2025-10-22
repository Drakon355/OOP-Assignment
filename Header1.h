#pragma once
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
    // Constructors
    Learner();
    Learner(string n, int y, string r, float c);

    // Destructor
    ~Learner();

    // Set Data (Encapsulation)
    void assignData(string n, int y, string r, float c);

    // Show info (Abstraction)
    void showRecord() const;
    void findGrade() const;
};
#pragma once
