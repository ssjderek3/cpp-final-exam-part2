// Rectangle Class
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

class Rectangle {
private:
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double calculateArea() { return length * width; }
    double calculatePerimeter() { return 2 * (length + width); }
    void displayResults() {
        cout << "Length: " << length << ", Width: " << width
             << "\nArea: " << calculateArea()
             << "\nPerimeter: " << calculatePerimeter() << '\n';
    }
};
void exercise03() {
    Rectangle first(5, 3), second(8, 4);
    first.displayResults();
    second.displayResults();
}

int main() {
    exercise03();
    return 0;
}
