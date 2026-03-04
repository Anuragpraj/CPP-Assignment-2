#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    // Default constructor
    Student() {
        rollNo = 0;
        name = "Unknown";
        marks = 0;
    }

    // Parameterized constructor
    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }

    // Constructor using this pointer
    Student(int rollNo, string name, float marks, int dummy) {
        this->rollNo = rollNo;
        this->name = name;
        this->marks = marks;
    }

    void printDetails() {
        cout << rollNo << " " << name << " " << marks << endl;
    }
};

int main() {
    Student s1;  // Default

    Student s2(1, "Rahul", 85.5);
    Student s3(2, "Amit", 90.0);

    s1.printDetails();
    s2.printDetails();
    s3.printDetails();

    return 0;
}