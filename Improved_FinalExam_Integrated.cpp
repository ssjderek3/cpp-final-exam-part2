// C++ Virtual Assistant - Final Exam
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

void exercise01() {
    double base = positive<double>("Enter base: ");
    double height = positive<double>("Enter height: ");
    cout << "Area: " << fixed << setprecision(2) << base * height / 2 << '\n';
    cout << defaultfloat << setprecision(6);
}

void exercise02() {
    int sum = 0;
    for (int i = 0; i < 100; i++) {
        int odd = 2 * i + 1;
        cout << setw(4) << odd;
        if ((i + 1) % 10 == 0) cout << '\n';
        sum += odd;
    }
    cout << "\nSum: " << sum << '\n';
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

class BankAccount {
private:
    string accountHolder;
    double balance;
public:
    BankAccount(string holder, double initial) : accountHolder(holder), balance(initial) {}
    void deposit(double amount) {
        if (amount <= 0) cout << "Invalid deposit.\n";
        else balance += amount;
    }
    void withdraw(double amount) {
        if (amount <= 0) cout << "Invalid withdrawal.\n";
        else if (amount > balance) cout << "Insufficient funds.\n";
        else balance -= amount;
    }
    void displayBalance() {
        cout << "Account holder: " << accountHolder << "\nBalance: $"
             << fixed << setprecision(2) << balance << '\n';
        cout << defaultfloat << setprecision(6);
    }
};
void exercise05() {
    BankAccount account("Derek", 500);
    cout << "Initial:\n";
    account.displayBalance();
    account.deposit(200);
    cout << "After deposit:\n";
    account.displayBalance();
    account.withdraw(150);
    account.deposit(0);
    account.withdraw(1000);
    cout << "Final:\n";
    account.displayBalance();
}

void exercise06() {
    int number = 25;
    int* ptr = &number;
    cout << "Original value: " << number << "\nMemory address: " << ptr << '\n';
    *ptr = 100;
    cout << "Updated value: " << number << '\n';
    cout << "Address after: " << ptr << '\n';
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

void exercise10() {
    int rows = positive<int>("Enter rows: ");
    if (rows > 100) { cout << "Maximum size is 100.\n"; return; }
    int columns = positive<int>("Enter columns: ");
    if (columns > 100) { cout << "Maximum size is 100.\n"; return; }
    int** matrix = new int*[rows];
    for (int i = 0; i < rows; i++) matrix[i] = new int[columns];
    long long sum = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            matrix[i][j] = readNumber<int>("Cell " + to_string(i + 1) + "," + to_string(j + 1) + ": ");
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

void submenu1() {
    while (true) {
        cout << "\n========================================\n       MATHEMATICAL APPLICATIONS\n========================================\n1. Area of a Triangle\n2. Sum of the First 100 Odd Integers\n\n0. Return to Main Menu\n";
        switch (readNumber<int>("Enter your choice: ")) {
            case 0: return;
            case 1: exercise01(); break;
            case 2: exercise02(); break;
            default: cout << "Invalid choice. Select a listed option.\n";
        }
    }
}

void submenu2() {
    while (true) {
        cout << "\n========================================\n       OBJECT-ORIENTED PROGRAMMING\n========================================\n3. Rectangle Class\n4. Virtual Pet Class\n5. Bank Account Class\n\n0. Return to Main Menu\n";
        switch (readNumber<int>("Enter your choice: ")) {
            case 0: return;
            case 3: exercise03(); break;
            case 4: exercise04(); break;
            case 5: exercise05(); break;
            default: cout << "Invalid choice. Select a listed option.\n";
        }
    }
}

void submenu3() {
    while (true) {
        cout << "\n========================================\n       BASIC POINTERS\n========================================\n6. Modifying Variables Through Pointers\n7. Swap Two Numbers Using Pointers\n\n0. Return to Main Menu\n";
        switch (readNumber<int>("Enter your choice: ")) {
            case 0: return;
            case 6: exercise06(); break;
            case 7: exercise07(); break;
            default: cout << "Invalid choice. Select a listed option.\n";
        }
    }
}

void submenu4() {
    while (true) {
        cout << "\n========================================\n       DYNAMIC POINTERS\n========================================\n8. Dynamic Array Sum\n9. Dynamic Array Maximum\n10. Dynamic Matrix\n\n0. Return to Main Menu\n";
        switch (readNumber<int>("Enter your choice: ")) {
            case 0: return;
            case 8: exercise08(); break;
            case 9: exercise09(); break;
            case 10: exercise10(); break;
            default: cout << "Invalid choice. Select a listed option.\n";
        }
    }
}

int main() {
    while (true) {
        cout << "\n========================================\n"
             << "       C++ VIRTUAL ASSISTANT\n"
             << "              FINAL EXAM\n"
             << "========================================\n"
             << "1. Mathematical Applications\n"
             << "2. Object-Oriented Programming\n"
             << "3. Basic Pointers\n"
             << "4. Dynamic Pointers\n\n"
             << "0. Exit Application\n";
        switch (readNumber<int>("Enter your choice: ")) {
            case 1: submenu1(); break;
            case 2: submenu2(); break;
            case 3: submenu3(); break;
            case 4: submenu4(); break;
            case 0: cout << "Goodbye!\n"; return 0;
            default: cout << "Invalid choice. Select a listed option.\n";
        }
    }
}
