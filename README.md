# 🏠 Smart Home Simulation System (C++)

## Overview
A console-based smart home simulation system built using Object-Oriented Programming (OOP) in C++.

## Project Structure
SmartHome/
│── main.cpp
│── Device.h
│── Light.h
│── AirConditioner.h
│── Camera.h
│── SmartController.h

## Features
- Control multiple smart devices (Light, Air Conditioner, Camera)
- Centralized Smart Controller
- CLI-based interaction
- Polymorphism using base class pointers

## OOP Concepts Used
- Abstraction (abstract class Device)
- Inheritance (derived device classes)
- Polymorphism (virtual functions)
- Encapsulation (private/protected members)

## How to Run

```bash
g++ main.cpp -o smart_home
./smart_home