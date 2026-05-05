#include <iostream>
#include <limits>
using namespace std;

class Student {
private:
    float marks;
    char grade;

public:
    void inputMarks() {
        cout << "Enter marks (0-100): ";
        cin >> marks;
    }

    void calculateGrade() {
        if (marks < 0 || marks > 100) {
            cout << "Invalid marks\n";
            grade = 'X';
        }
        else if (marks >= 90)
            grade = 'A';
        else if (marks >= 75)
            grade = 'B';
        else if (marks >= 50)
            grade = 'C';
        else
            grade = 'F';
    }

    void display() {
        if (grade != 'X')
            cout << "Grade: " << grade << endl;
    }
};

int main() {
    Student s;
    int choice;

    do {
        cout << "\n1. Enter Marks\n2. Exit\nEnter choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input\n";
            cin.clear();
            cin.ignore();
            continue;
        }

        switch(choice) {
            case 1:
                s.inputMarks();
                s.calculateGrade();
                s.display();
                break;

            case 2:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 2);

    return 0;
}