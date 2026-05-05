#include <iostream>
using namespace std;

template <class T>
class Sort {
private:
    T arr[100];
    int n;

public:
    void input() {
        cout << "Enter number of elements: ";
        cin >> n;

        if (n <= 0 || n > 100)
            throw "Invalid size!";

        cout << "Enter elements:\n";
        for (int i = 0; i < n; i++) {
            if (!(cin >> arr[i]))
                throw "Invalid input!";
        }
    }

    void sort() {
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    T temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }

    void display() {
        cout << "Sorted elements: ";
        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    try {
        int choice;

        cout << "1. Integer Sort\n2. Float Sort\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            Sort<int> s;
            s.input();
            s.sort();
            s.display();
        }
        else if (choice == 2) {
            Sort<float> s;
            s.input();
            s.sort();
            s.display();
        }
        else {
            throw "Invalid choice!";
        }
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}