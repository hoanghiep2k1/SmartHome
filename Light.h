#include "Device.h"

class  Light : public Device {
public:
    Light(string name) : Device(name) {}

    void displayStatus() override {
        cout << (status ? " On" : " Off") << endl;
    }
};
