#include <iostream>
#include <vector>
using namespace std;

template <class T>
class MyVector {
private:
    vector<T> v;

public:
    // Insert
    void insert(T val) {
        v.push_back(val);
        cout << "Inserted\n";
    }

    // Delete (first occurrence)
    void remove(T val) {
        bool found = false;

        for (auto it = v.begin(); it != v.end(); it++) {
            if (*it == val) {
                v.erase(it);
                found = true;
                cout << "Deleted\n";
                break;
            }
        }

        if (!found)
            throw "Element not found";
    }

    // Search
    void search(T val) {
        for (auto x : v) {
            if (x == val) {
                cout << "Element Found\n";
                return;
            }
        }
        throw "Element not found";
    }

    // Display
    void display() {
        cout << "Elements: ";
        for (auto x : v)
            cout << x << " ";
        cout << endl;
    }
};

int main() {
    MyVector<int> obj;
    int choice, val;

    do {
        cout << "\n1.Insert 2.Delete 3.Search 4.Display 5.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try {
            switch(choice) {
                case 1:
                    cout << "Enter value: ";
                    cin >> val;
                    obj.insert(val);
                    break;

                case 2:
                    cout << "Enter value: ";
                    cin >> val;
                    obj.remove(val);
                    break;

                case 3:
                    cout << "Enter value: ";
                    cin >> val;
                    obj.search(val);
                    break;

                case 4:
                    obj.display();
                    break;

                case 5:
                    cout << "Exit\n";
                    break;

                default:
                    cout << "Invalid choice\n";
            }
        }
        catch (const char* msg) {
            cout << "Error: " << msg << endl;
        }

    } while(choice != 5);

    return 0;
}