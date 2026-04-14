#include <vector>
#include "Device.h"

class Controller {
    private:
        vector<Device*> devices;
    public:
        void addDevice(Device* device) {
            devices.push_back(device);
        }

        void turnOnAll() {
            for (auto device : devices) {
                device->turnOn();
            }
        }

        void turnOffAll() {
            for (auto device : devices) {
                device->turnOff();
            }
        }

        void displayAllStatus() {
            for (auto device : devices) {
                cout << device->getName() << ": ";
                device->displayStatus();
            }
        }

        Device* getDevice(int index) {
            if (index >= 0 && index < devices.size()) {
                return devices[index];
            }
            return nullptr;
        }

        ~Controller() {
            for (auto device : devices) {
                delete device;
            }
        }
};