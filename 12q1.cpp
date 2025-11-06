#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double breadth;

public:
    // Default constructor
    Rectangle() {
        length = 1;
        breadth = 1;
    }

    // Parameterized constructor
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }

    // Member function to calculate and display area
    void displayArea() {
        double area = length * breadth;
        cout << "Length: " << length << ", Breadth: " << breadth << endl;
        cout << "Area: " << area << endl;
    }
};

int main() {
    // Object using default constructor
    Rectangle rect1;
    cout << "Rectangle 1 (Default Constructor):" << endl;
    rect1.displayArea();

    cout << endl;

    // Object using parameterized constructor
    Rectangle rect2(5.5, 3.2);
    cout << "Rectangle 2 (Parameterized Constructor):" << endl;
    rect2.displayArea();

    return 0;
}

