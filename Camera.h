#include "Device.h"

class Camera : public Device {
public:
    Camera(string name) : Device(name) {}

    void displayStatus() override {
        cout << (status ? " On" : " Off") << endl;
    }
};