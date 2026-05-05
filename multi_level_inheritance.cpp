#include<iostream>
using namespace std;

class Employee {
protected:
    string name;
    float salary;

public:
    Employee(string n, float s) {
        name = n;
        salary = s;
    }

    virtual void displayDetail() {
        cout << "Employee Name: " << name << endl;
        cout << "Employee Salary: " << salary << endl;
    }
};

class Manager : public Employee {
protected:
    string department;

public:
    Manager(string n, float s, string dept) : Employee(n, s) {
        department = dept;
    }

    void displayDetail() override {
        Employee::displayDetail();
        cout << "Department: " << department << endl;
    }
};

class Director : public Manager {
protected:
    float perks;

public:
    Director(string n, float s, string dept, float p)
        : Manager(n, s, dept) {
        perks = p;
    }

    void displayDetail() override {
        Manager::displayDetail();
        cout << "Perks: " << perks << endl;
    }
};

int main() {
    Director d("suyog", 40000, "IT", 10000);
    d.displayDetail();
    return 0;
}