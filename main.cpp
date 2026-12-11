#include <iostream>
#include <vector>
using namespace std;

// Abstract Base Class
class Waste {
private:
    double weight;

public:
    Waste(double w) {
        weight = w;
    }

    double getWeight() {
        return weight;
    }

    virtual string getType() = 0;
    virtual double calculatePoints() = 0;

    virtual ~Waste() {}
};

// Plastic Class
class Plastic : public Waste {
public:
    Plastic(double w) : Waste(w) {}

    string getType() override {
        return "Plastic";
    }

    double calculatePoints() override {
        return getWeight() * 10;
    }
};

// Paper Class
class Paper : public Waste {
public:
    Paper(double w) : Waste(w) {}

    string getType() override {
        return "Paper";
    }

    double calculatePoints() override {
        return getWeight() * 5;
    }
};

// Glass Class
class Glass : public Waste {
public:
    Glass(double w) : Waste(w) {}

    string getType() override {
        return "Glass";
    }

    double calculatePoints() override {
        return getWeight() * 7;
    }
};

// Collection Class
class Collection {
private:
    vector<Waste*> wastes;

public:
    void addWaste(Waste* w) {
        wastes.push_back(w);
        cout << "Waste added successfully!\n";
    }

    void displayWaste() {
        if (wastes.empty()) {
            cout << "No waste found.\n";
            return;
        }

        for (int i = 0; i < wastes.size(); i++) {
            cout << "\nType: " << wastes[i]->getType();
            cout << "\nWeight: " << wastes[i]->getWeight();
            cout << "\nPoints: " << wastes[i]->calculatePoints();
            cout << "\n-------------------\n";
        }
    }

    void showTotalPoints() {
        double total = 0;

        for (int i = 0; i < wastes.size(); i++) {
            total += wastes[i]->calculatePoints();
        }

        cout << "Total Points: " << total << endl;
    }

    ~Collection() {
        for (int i = 0; i < wastes.size(); i++) {
            delete wastes[i];
        }
    }
};

// Main Function
int main() {
    Collection system;
    int choice;
    double weight;

    do {
        cout << "\n===== WASTE MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Plastic Waste\n";
        cout << "2. Add Paper Waste\n";
        cout << "3. Add Glass Waste\n";
        cout << "4. Display All Waste\n";
        cout << "5. Show Total Points\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter weight: ";
            cin >> weight;
            system.addWaste(new Plastic(weight));
            break;

        case 2:
            cout << "Enter weight: ";
            cin >> weight;
            system.addWaste(new Paper(weight));
            break;

        case 3:
            cout << "Enter weight: ";
            cin >> weight;
            system.addWaste(new Glass(weight));
            break;

        case 4:
            system.displayWaste();
            break;

        case 5:
            system.showTotalPoints();
            break;

        case 6:
            cout << "Thank you for using the system!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}
