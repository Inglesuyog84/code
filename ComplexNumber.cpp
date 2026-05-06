#include<iostream>
using namespace std;

class Complex {
private:
    int real, imag;

public:

    // Constructor
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    // Operator Overloading
    Complex operator + (Complex c) {

        Complex temp;

        temp.real = real + c.real;
        temp.imag = imag + c.imag;

        return temp;
    }

    // Display
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {

    Complex c1(2, 3);
    Complex c2(4, 5);

    Complex c3;

    c3 = c1 + c2;

    cout << "Result: ";
    c3.display();

    return 0;
}
