# Waste Management System (C++ OOP)

A console-based Waste Management System built in C++ applying Object-Oriented Programming (OOP) principles to record waste items by category, calculate recycling points, and display summary statistics.

## OOP Concepts Applied
- Abstraction & Encapsulation: Waste base class encapsulates weight with controlled access (getWeight()) and pure virtual interface methods (getType(), calculatePoints()).
- Inheritance: Plastic, Paper, and Glass inherit from Waste.
- Polymorphism: A std::vector<Waste*> stores different waste types and invokes overridden methods dynamically at runtime.
- Memory Management: Custom destructor in Collection releases dynamically allocated Waste objects to prevent memory leaks.

## Features
- Add Plastic (10 points per unit weight), Paper (5 points per unit weight), or Glass (7 points per unit weight).
- Validate input weights so non-positive values are rejected.
- Display all recorded waste entries with type, weight, and calculated points.
- Calculate and display total accumulated points.

## How to Compile and Run
Using `g++`:

```bash
g++ -std=c++17 main.cpp -o waste_system
./waste_system
```

## Run Online
- [Run on OnlineGDB](https://onlinegdb.com/js2X_JLJ_G)

## Team Members
- Mariam Elzayat
- Mai Elkhateep
- Kenzy Elbanna
- Merna Alaa
- Nada Wael
- Hedia Hussien
-
