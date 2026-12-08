// Dynamic Array Sum
#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
#include <cstdlib>
using namespace std;

// Read a numeric value and reject invalid input.
template <typename T>
T readNumber(const string& prompt) {
    T value;
    while (true) {
        cout << prompt;
        if (cin >> value) return value;
        if (cin.eof()) exit(0);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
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
    int* numbers = new int[size];
    long long sum = 0;
    for (int i = 0; i < size; i++) {
        numbers[i] = readNumber<int>("Enter integer: ");
        sum += numbers[i];
    }
    cout << "Sum: " << sum << '\n';
    delete[] numbers;
}

int main() {
    exercise08();
    return 0;
}
