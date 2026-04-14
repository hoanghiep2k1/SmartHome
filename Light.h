#include "Device.h"

class  Light : public Device {
private:
    int brightness;
public:
    Light(string name) : Device(name), brightness(100) {}

    void displayStatus() override {
        cout << name << (status ? "On" : "Off") << "Brightness" << brightness << endl;
    }
};
