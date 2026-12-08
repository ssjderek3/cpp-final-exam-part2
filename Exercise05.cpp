// Bank Account Class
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
    account.deposit(200);
    account.withdraw(150);
    account.displayBalance();
}

int main() {
    exercise05();
    return 0;
}
