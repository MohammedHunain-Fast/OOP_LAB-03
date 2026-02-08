#include <iostream>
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
        cout << name << " powered on" << endl;
    }

    ~SmartDevice() {
        cout << name << " powering down forever" << endl;
    }
};

int main() {
    SmartDevice *d1 = new SmartDevice("Alexa","Smart Speaker",true);
    delete d1;
}
