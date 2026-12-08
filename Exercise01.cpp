#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <memory>
#include <algorithm>
using namespace std;
template<class T> T read(const char* prompt) { T v; while (true) { cout << prompt; if (cin >> v) return v; if (cin.eof()) exit(0); cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input. Try again.\n"; } }
int sizeInput(const char* prompt) { int n; do { n=read<int>(prompt); } while(n<1 || n>100); return n; }
void run(){double b=read<double>("Base: "), h=read<double>("Height: "); if(b<=0 || h<=0) { cout<<"Dimensions must be positive.\n"; return; } cout<<"Area: "<<0.5*b*h<<"\n";}
int main(){run();}
