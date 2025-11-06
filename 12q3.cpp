#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    double price;

public:
    // Parameterized constructor
    Car(string b, double p) {
        brand = b;
        price = p;
    }

    // Function to display car details
    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Price: $" << price << endl;
    }
};

int main() {
    // Create two Car objects with different values
    Car car1("Toyota", 25000);
    Car car2("BMW", 55000);

    cout << "Car 1 Details:" << endl;
    car1.display();

    cout << endl;

    cout << "Car 2 Details:" << endl;
    car2.display();

    return 0;
}

