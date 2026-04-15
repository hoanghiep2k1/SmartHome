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
            int i = 0;
            cout  << "\n====Device List====" << endl;
            for (auto device : devices) {
                cout << i++ << ". " << device->getName() << ": ";
                device->displayStatus();
            }
        }

        Device* getDevice(int index) {
            if (index >= 0 && index < devices.size()) {
                return devices[index];
            }
            return nullptr;
        }

        void turnOnDevice(int index) {
            if (index >= 0 && index < devices.size()) {
                devices[index]->turnOn();
            }
            else {
                cout << "Invalid device index." << endl;
            }
        }

        void turnOffDevice(int index) {
            if (index >= 0 && index < devices.size()) {
                devices[index]->turnOff();
            }
            else {
                cout << "Invalid device index." << endl;
            }
        }   

        ~Controller() {
            for (auto device : devices) {
                delete device;
            }
        }
};