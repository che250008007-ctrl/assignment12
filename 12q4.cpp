#include <iostream>
using namespace std;

class Box {
private:
    double length;
    double breadth;
    double height;

public:
    // (a) Default constructor - all values as 1
    Box() {
        length = breadth = height = 1;
    }

    // (b) Constructor with one value
    Box(double l) {
        length = breadth = height = l;
    }

    // (c) Constructor with three values
    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

    // Function to calculate and display volume
    void displayVolume() {
        double volume = length * breadth * height;
        cout << "Length: " << length
             << ", Breadth: " << breadth
             << ", Height: " << height
             << " --> Volume: " << volume << endl;
    }
};

int main() {
    // Object using default constructor
    Box box1;
    cout << "Box 1 (All values = 1):" << endl;
    box1.displayVolume();

    cout << endl;

    // Object using constructor with one parameter
    Box box2(5);
    cout << "Box 2 (One value = 5):" << endl;
    box2.displayVolume();

    cout << endl;

    // Object using constructor with three parameters
    Box box3(2, 3, 4);
    cout << "Box 3 (Values = 2, 3, 4):" << endl;
    box3.displayVolume();

    return 0;
}

