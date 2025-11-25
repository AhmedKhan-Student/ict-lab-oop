#include <iostream>
using namespace std;

class Vehicle {
public:
    void start() {
        cout << "Vehicle started" << endl;
    }

protected:
    void checkEngine() {
        cout << "Engine check done" << endl;
    }
};

class Car : public Vehicle {   // PUBLIC inheritance
public:
    void drive() {
        start();        // allowed
        checkEngine();  // allowed
        cout << "Car is driving" << endl;
    }
};

int main() {
    Car myCar;
    myCar.start();       // allowed (public in parent)
    // myCar.checkEngine();  not allowed (protected in parent)
    myCar.drive();       // allowed
}
