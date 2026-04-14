#include "Device.h"

class AirConditioner : public Device {
private:
    int temperature;
public:
    AirConditioner(string name) : Device(name), temperature(24) {}
    
    void setTemperature(int temp) {
        temperature = temp;
    }

    void displayStatus() override {
        cout << name << (status ? "On" : "Off") << "Temperature: " << temperature << "°C" << endl;
    }
};