#include <iostream>
#include <string>
using namespace std;

class SmartDevice {
    string name;
    string type;
    bool status;

public:
    SmartDevice(string n, string t, bool s) {
        name = n;
        type = t;
        status = s;
        cout << name << " (" << type << ") is now "
             << (status ? "ON" : "OFF") << "." << endl;
    }

    ~SmartDevice() {
        cout << name << " (" << type << ") is powering down forever... Goodbye ??" << endl;
    }
};

int main() {
    SmartDevice *d1 = new SmartDevice("Lumos", "Smart Light", true);
    SmartDevice *d2 = new SmartDevice("RoboMax", "Robo Vacuum", false);
    SmartDevice *d3 = new SmartDevice("BrewBot", "Coffee Overlord", true);

    delete d1;
    delete d2;
    delete d3;

    return 0;
}

