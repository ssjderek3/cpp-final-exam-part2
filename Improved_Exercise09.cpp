// Dynamic Array Maximum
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

void exercise09() {
    int size = positive<int>("How many elements? ");
    if (size > 1000) { cout << "Maximum size is 1000.\n"; return; }
    int* numbers = new int[size];
    for (int i = 0; i < size; i++)
        numbers[i] = readNumber<int>("Element " + to_string(i + 1) + ": ");
    int largest = numbers[0];
    for (int i = 1; i < size; i++)
        if (numbers[i] > largest) largest = numbers[i];
    cout << "Largest element: " << largest << '\n';
    delete[] numbers;
}

int main() {
    exercise09();
    return 0;
}
