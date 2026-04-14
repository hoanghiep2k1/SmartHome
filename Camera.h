#include "Device.h"

class Camera : public Device {
private:
    bool recording;
public:
    Camera(string name) : Device(name), recording(0) {}

    void displayStatus() override {
        cout << name << (status ? "On" : "Off") << "Recording: " << recording << endl;
    }
};