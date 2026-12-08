// Virtual Pet Class
#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
#include <cstdlib>
#include <sstream>
#include <cmath>
using namespace std;

// Read a numeric value and reject invalid input.
template <typename T>
T readNumber(const string& prompt) {
    T value;
    while (true) {
        cout << prompt;
        string line;
        if (!getline(cin, line)) exit(0);
        istringstream input(line);
        char extra;
        if (input >> value && !(input >> extra) && isfinite(static_cast<double>(value))) return value;
        cout << "Invalid input. Try again.\n";
    }
}

template <typename T>
T positive(const string& prompt) {
    T value;
    do {
        value = readNumber<T>(prompt);
        if (value <= 0) cout << "Value must be positive.\n";
    } while (value <= 0);
    return value;
}

class VirtualPet {
private:
    string name;
    int hunger, happiness;
public:
    VirtualPet(string n, int h, int happy) : name(n), hunger(h), happiness(happy) {
        if (hunger < 0) hunger = 0;
        if (hunger > 100) hunger = 100;
        if (happiness < 0) happiness = 0;
        if (happiness > 100) happiness = 100;
    }
    void feed() {
        hunger -= 10;
        if (hunger < 0) hunger = 0;
    }
    void play() {
        happiness += 10;
        if (happiness > 100) happiness = 100;
    }
    void displayStatus() {
        cout << "Name: " << name << "\nHunger: " << hunger
             << "\nHappiness: " << happiness << '\n';
    }
};
void exercise04() {
    VirtualPet pet("Buddy", 50, 60);
    cout << "Before:\n";
    pet.displayStatus();
    pet.feed();
    pet.play();
    cout << "After:\n";
    pet.displayStatus();
    VirtualPet edge("Boundary test", 5, 95);
    edge.feed();
    edge.play();
    edge.displayStatus();
}

int main() {
    exercise04();
    return 0;
}
