// Rectangle Class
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

class Rectangle {
private:
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double calculateArea() const { return length * width; }
    double calculatePerimeter() const { return 2 * (length + width); }
    void displayResults() const {
        cout << "Length: " << length << ", Width: " << width
             << "\nArea: " << calculateArea()
             << "\nPerimeter: " << calculatePerimeter() << '\n';
    }
};
void exercise03() {
    Rectangle first(5, 3), second(8, 4);
    cout << "Rectangle 1:\n";
    first.displayResults();
    cout << "Rectangle 2:\n";
    second.displayResults();
}

int main() {
    exercise03();
    return 0;
}
