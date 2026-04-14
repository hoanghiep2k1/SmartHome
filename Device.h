#ifndef DEVICE_H
#define DEVICE_H

#include<iostream>
#include<string>
using namespace std;

class Device {
    protected:
        string name;
        bool status;
    public:
        Device(string name) : name(name), status(false) {}

        virtual ~Device() {}

        virtual void turnOn() { status = true; }
        virtual void turnOff() { status = false; }

        virtual void displayStatus() = 0;

        string getName() { return name; }
};

#endif // DEVICE_H