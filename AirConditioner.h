#include "Device.h"

class AirConditioner : public Device {
private:
    int temperature;
public:
    AirConditioner(string name) : Device(name), temperature(0) {}
    
    void setTemperature(int temp) {
        temperature = temp;
    }

    void displayStatus() override {
        if (status) {temperature = 24;}
        cout << (status ? " On" : " Off") << " Temperature: " << temperature << "°C" << endl;
    }
};