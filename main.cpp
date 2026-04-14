#include "Controller.h"
#include "AirConditioner.h"
#include "Camera.h"
#include "Light.h"

int main() {
    Controller home;

    home.addDevice(new Light("Living Room Light"));
    home.addDevice(new AirConditioner("Bedroom AC"));
    home.addDevice(new Camera("Front Door Camera"));

    int choice;

    do {
        cout << "1. Turn On All Devices" << endl;
        cout << "2. Turn Off All Devices" << endl;
        cout << "3. Display All Status" << endl;
        cout << "4. Set AC Temperature" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                home.turnOnAll();
                break;
            case 2:
                home.turnOffAll();
                break;
            case 3:
                home.displayAllStatus();
                break;
            case 4: {
                Device* device = home.getDevice(1);
                if (device) {
                    AirConditioner* ac = dynamic_cast<AirConditioner*>(device);
                    if (ac) {
                        int temp;
                        cout << "Enter new temperature: ";
                        cin >> temp;
                        ac->setTemperature(temp);
                    }
                }
                break;
            }
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}