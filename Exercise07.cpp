#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <memory>
#include <algorithm>
using namespace std;
template<class T> T read(const char* prompt) { T v; while (true) { cout << prompt; if (cin >> v) return v; if (cin.eof()) exit(0); cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input. Try again.\n"; } }
int sizeInput(const char* prompt) { int n; do { n=read<int>(prompt); } while(n<1 || n>100); return n; }
void swapValues(int* a,int* b){int t=*a;*a=*b;*b=t;}
void run(){int a=read<int>("First: "), b=read<int>("Second: "); swapValues(&a,&b); cout<<"After swap: "<<a<<", "<<b<<"\n";}
int main(){run();}
