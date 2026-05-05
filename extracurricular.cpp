#include <iostream>
using namespace std;

class Student {
public:
    int roll;
};

// virtual inheritance
class Marks : virtual public Student {
public:
    int m;
};

class Sports : virtual public Student {
public:
    int s;
};

class Result : public Marks, public Sports {
public:
    void input() {
        cout << "Enter Roll, Marks, Sports: ";
        cin >> roll >> m >> s;
    }

    void display() {
        cout << "\nRoll No: " << roll << endl;
        cout << "Marks: " << m << endl;
        cout << "Sports: " << s << endl;
        cout << "Total: " << (m + s) << endl;
    }
};

int main() {
    Result r;
    int choice;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Enter Data\n";
        cout << "2. Display Result\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                r.input();
                break;

            case 2:
                r.display();
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 3);

    return 0;
}