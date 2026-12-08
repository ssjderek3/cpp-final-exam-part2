#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <memory>
#include <algorithm>
using namespace std;
template<class T> T read(const char* prompt) { T v; while (true) { cout << prompt; if (cin >> v) return v; if (cin.eof()) exit(0); cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input. Try again.\n"; } }
int sizeInput(const char* prompt) { int n; do { n=read<int>(prompt); } while(n<1 || n>100); return n; }
void run(){int n=sizeInput("Array size (1-100): "); unique_ptr<int[]> a(new int[n]); for(int i=0;i<n;i++) a[i]=read<int>("Element: "); int m=a[0]; for(int i=1;i<n;i++) if(a[i]>m)m=a[i]; cout<<"Maximum: "<<m<<"\n";}
int main(){run();}
