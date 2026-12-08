// Dynamic Array Sum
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

void exercise08() {
    int size = positive<int>("How many integers? ");
    if (size > 1000) { cout << "Maximum size is 1000.\n"; return; }
    int* numbers = new int[size];
    long long sum = 0;
    for (int i = 0; i < size; i++) {
        numbers[i] = readNumber<int>("Element " + to_string(i + 1) + ": ");
        sum += numbers[i];
    }
    cout << "Sum: " << sum << '\n';
    delete[] numbers;
}

int main() {
    exercise08();
    return 0;
}
