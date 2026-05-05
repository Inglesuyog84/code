#include <iostream>
using namespace std;

class Student {
private:
    int id;
    string name;

public:
    static int count;   // static member

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
    }

    void display() {
        cout << "ID: " << id << " Name: " << name << endl;
    }

    // Friend functions
    friend void addStudent(Student s[], int &n);
    friend void deleteStudent(Student s[], int &n, int id);
    friend void searchStudent(Student s[], int n, int id);
};

int Student::count = 0;

// Add
void addStudent(Student s[], int &n) {
    s[n].input();
    n++;
    Student::count++;
}

// Delete
void deleteStudent(Student s[], int &n, int id) {
    for (int i = 0; i < n; i++) {
        if (s[i].id == id) {
            for (int j = i; j < n - 1; j++) {
                s[j] = s[j + 1];
            }
            n--;
            Student::count--;
            cout << "Deleted\n";
            return;
        }
    }
    cout << "Not Found\n";
}

// Search
void searchStudent(Student s[], int n, int id) {
    for (int i = 0; i < n; i++) {
        if (s[i].id == id) {
            s[i].display();
            return;
        }
    }
    cout << "Not Found\n";
}

int main() {
    Student s[100];
    int n = 0, choice, id;

    do {
        cout << "\n1.Add 2.Delete 3.Search 4.Display 5.Count 6.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                addStudent(s, n);
                break;

            case 2:
                cout << "Enter ID: ";
                cin >> id;
                deleteStudent(s, n, id);
                break;

            case 3:
                cout << "Enter ID: ";
                cin >> id;
                searchStudent(s, n, id);
                break;

            case 4:
                for (int i = 0; i < n; i++)
                    s[i].display();
                break;

            case 5:
                cout << "Total Students: " << Student::count << endl;
                break;

            case 6:
                cout << "Exit\n";
                break;

            default:
                cout << "Invalid\n";
        }

    } while(choice != 6);

    return 0;
}