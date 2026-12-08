// Dynamic Matrix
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

void exercise10() {
    int rows = positive<int>("Enter rows: ");
    int columns = positive<int>("Enter columns: ");
    int** matrix = new int*[rows];
    for (int i = 0; i < rows; i++) matrix[i] = new int[columns];
    long long sum = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            matrix[i][j] = readNumber<int>("Enter matrix element: ");
            sum += matrix[i][j];
        }
    }
    cout << "Matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) cout << matrix[i][j] << ' ';
        cout << '\n';
    }
    cout << "Sum: " << sum << '\n';
    // Release each row before releasing the array of row pointers.
    for (int i = 0; i < rows; i++) delete[] matrix[i];
    delete[] matrix;
}

int main() {
    exercise10();
    return 0;
}
