#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string make;
    string model;
    int year;
public:
    Vehicle(string ma, string mo, int y) {
        make  = ma;
        model = mo;
        year  = y;
    }
    void display() {
        cout << "  Make  : " << make  << endl;
        cout << "  Model : " << model << endl;
        cout << "  Year  : " << year  << endl;
    }
};

class Car : public Vehicle {
protected:
    int doors;
    float fuelEfficiency;
public:
    Car(string ma, string mo, int y, int d, float f) : Vehicle(ma, mo, y) {
        doors          = d;
        fuelEfficiency = f;
    }
    void display() {
        Vehicle::display();
        cout << "  Doors          : " << doors          << endl;
        cout << "  Fuel Efficiency: " << fuelEfficiency << " km/l" << endl;
    }
};
class ElectricCar : public Car {
protected:
    float batteryLife;
public:
    ElectricCar(string ma, string mo, int y, int d, float f, float b) : Car(ma, mo, y, d, f) {
        batteryLife = b;
    }
    void display() {
        cout << "   ELECTRIC CAR DETAILS"        << endl;
        Car::display();
        cout << "  Battery Life   : " << batteryLife << " km" << endl;
    }
};

int main() {
    ElectricCar ec("BYD", "SEAL", 2024, 4, 0, 500);
    ec.display();
    return 0;
}