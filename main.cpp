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
        system("clear");
        cout << "\n====Smart Home Controller====" << endl;
        cout << "[1] Turn On All Devices" << endl;
        cout << "[2] Turn Off All Devices" << endl;
        cout << "[3] Turn On Device" << endl;
        cout << "[4] Turn Off Device" << endl;
        cout << "[5] Display All Device" << endl;
        cout << "[6] Add Device" << endl;
        cout << "[7] Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }
        
        switch (choice) {
            case 1:
                home.turnOnAll();
                break;
            case 2:
                home.turnOffAll();
                break;
            case 3: {
                int index;
                home.displayAllStatus();
                cout << "Enter device index to turn on: ";
                cin >> index;
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Please enter a number." << endl;
                    continue;
                }
                home.turnOnDevice(index);
                break;
            }
            case 4: {
                int index;
                home.displayAllStatus();
                cout << "Enter device index to turn off: ";
                cin >> index;
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Please enter a number." << endl;
                    continue;
                }
                home.turnOffDevice(index);
                break;
            }
            case 5:
                home.displayAllStatus();
                break;
            case 6: {
                int type;
                string t_name;
                cout << "Enter device type (1: Light, 2: Air Conditioner, 3: Camera): ";
                cin >> type;
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Please enter a number." << endl;
                    continue;
                }
                cout << "Enter device name: ";
                cin >> t_name;
                if (type == 1) {
                    home.addDevice(new Light(t_name));
                } else if (type == 2) {
                    home.addDevice(new AirConditioner(t_name));
                } else if (type == 3) {
                    home.addDevice(new Camera(t_name));
                } else {
                    cout << "Invalid device type." << endl;
                }
                break;
            }
            case 7:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }

        cout << "\nPress Enter to continue...";
        cin.ignore();
        cin.get();
    } while (choice != 5);

    return 0;
}