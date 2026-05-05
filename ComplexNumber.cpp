#include <iostream>
using namespace std;

class Complex {
private:
    double* real;
    double* imag;

public:
    // Constructor
    Complex(double r = 0, double i = 0) {
        real = new double(r);
        imag = new double(i);
    }

    // Copy Constructor (deep copy)
    Complex(const Complex& c) {
        real = new double(*c.real);
        imag = new double(*c.imag);
    }

    // Assignment Operator (deep copy)
    Complex& operator=(const Complex& c) {
        if (this != &c) {
            *real = *c.real;
            *imag = *c.imag;
        }
        return *this;
    }

    // Operator +
    Complex operator+(const Complex& c) const {
        return Complex(*real + *c.real, *imag + *c.imag);
    }

    // Operator -
    Complex operator-(const Complex& c) const {
        return Complex(*real - *c.real, *imag - *c.imag);
    }

    // Operator *
    Complex operator*(const Complex& c) const {
        double r = (*real * *c.real) - (*imag * *c.imag);
        double i = (*real * *c.imag) + (*imag * *c.real);
        return Complex(r, i);
    }

    // Display
    void display() const {
        cout << *real << " + " << *imag << "i" << endl;
    }

    // Destructor
    ~Complex() {
        delete real;
        delete imag;
    }
};

int main() {
    Complex c1(2, 3), c2(4, 5);

    Complex sum  = c1 + c2;
    Complex diff = c1 - c2;
    Complex prod = c1 * c2;

    cout << "Addition: ";
    sum.display();

    cout << "Subtraction: ";
    diff.display();

    cout << "Multiplication: ";
    prod.display();

    return 0;
}