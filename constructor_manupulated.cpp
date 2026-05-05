#include <iostream>
using namespace std;

class Student {
private:
    int *roll;

public:
    // Constructor
    Student(int r) {
        roll = new int;
        *roll = r;
    }

    // Copy Constructor (deep copy)
    Student(const Student &s) {
        roll = new int;
        *roll = *s.roll;
    }

    // Display
    void display() {
        cout << "Roll No: " << *roll << endl;
    }

    // Destructor
    ~Student() {
        delete roll;
        cout << "Memory Deleted\n";
    }
};

int main() {
    Student *s1 = new Student(101);

    // Copy object
    Student s2 = *s1;

    s1->display();
    s2.display();

    delete s1; // free memory

    return 0;
}