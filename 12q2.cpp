#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    // Default constructor
    Complex() {
        real = 0;
        imag = 0;
    }

    // Constructor with only real part
    Complex(double r) {
        real = r;
        imag = 0;
    }

    // Constructor with both real and imaginary parts
    Complex(double r, double i) {
        real = r;
        imag = i;
    }

    // Function to display the complex number
    void display() {
        cout << real;
        if (imag >= 0)
            cout << " + " << imag << "i" << endl;
        else
            cout << " - " << -imag << "i" << endl;
    }
};

int main() {
    // Object using default constructor
    Complex c1;
    cout << "Complex number 1 (Default Constructor): ";
    c1.display();

    // Object using constructor with one argument
    Complex c2(5);
    cout << "Complex number 2 (Real part only): ";
    c2.display();

    // Object using constructor with two arguments
    Complex c3(3.5, -2.7);
    cout << "Complex number 3 (Real and Imaginary parts): ";
    c3.display();

    return 0;
}

