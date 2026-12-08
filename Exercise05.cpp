#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <memory>
#include <algorithm>
using namespace std;
template<class T> T read(const char* prompt) { T v; while (true) { cout << prompt; if (cin >> v) return v; if (cin.eof()) exit(0); cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input. Try again.\n"; } }
int sizeInput(const char* prompt) { int n; do { n=read<int>(prompt); } while(n<1 || n>100); return n; }
class Account { double b=0; public: void deposit(double x){if(x>0)b+=x;} bool withdraw(double x){if(x<=0 || x>b)return false; b-=x;return true;} double balance()const{return b;} };
void run(){Account a; double d=read<double>("Deposit: "); double w=read<double>("Withdrawal: "); a.deposit(d); if(!a.withdraw(w)) cout<<"Withdrawal rejected.\n"; cout<<fixed<<setprecision(2)<<"Balance: $"<<a.balance()<<"\n";}
int main(){run();}
