// Modifying Variables Through Pointers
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

void exercise06() {
    int number = 25;
    int* ptr = &number;
    cout << "Original value: " << number << "\nMemory address: " << ptr << '\n';
    *ptr = 100;
    cout << "Updated value: " << number << '\n';
    cout << "Address after: " << ptr << '\n';
}

int main() {
    exercise06();
    return 0;
}
