// Swap Two Numbers Using Pointers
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

void swapNumbers(int* a, int* b) {
    if (!a || !b) return;
    int temp = *a;
    *a = *b;
    *b = temp;
}
void exercise07() {
    int a = readNumber<int>("Enter first integer: ");
    int b = readNumber<int>("Enter second integer: ");
    cout << "Before: " << a << ' ' << b << '\n';
    swapNumbers(&a, &b);
    cout << "After: " << a << ' ' << b << '\n';
}

int main() {
    exercise07();
    return 0;
}
