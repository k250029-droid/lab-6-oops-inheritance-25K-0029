#include <iostream>
#include <string>
using namespace std;

class Device {
protected:
    string brand;
    string model;
public:
    Device(string b, string m) {
        brand = b;
        model = m;
    }
    void display() {
        cout << "  Brand  : " << brand << endl;
        cout << "  Model  : " << model << endl;
    }
};

class Smartphone : virtual public Device {
protected:
    int simSlots;
public:
    Smartphone(string b, string m, int s) : Device(b, m) {
        simSlots = s;
    }
    void display() {
        cout << "  SIM Slots     : " << simSlots << endl;
    }
};

class Tablet : virtual public Device {
protected:
    bool stylusSupport;
public:
    Tablet(string b, string m, bool st) : Device(b, m) {
        stylusSupport = st;
    }
    void display() {
        if (stylusSupport)
            cout << "  Stylus Support: Yes" << endl;
        else
            cout << "  Stylus Support: No" << endl;
    }
};

class HybridDevice : public Smartphone, public Tablet {
public:
    HybridDevice(string b, string m, int s, bool st)
        : Device(b, m), Smartphone(b, m, s), Tablet(b, m, st) {}

    void display() {
        cout << "    HYBRID DEVICE DETAILS"      << endl;
        Device::display();
        Smartphone::display();
        Tablet::display();
    }
};

int main() {
    HybridDevice hd("Samsung", "Galaxy Z", 2, true);
    hd.display();
    return 0;
}