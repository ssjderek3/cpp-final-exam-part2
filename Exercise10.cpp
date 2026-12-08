#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <memory>
#include <algorithm>
using namespace std;
template<class T> T read(const char* prompt) { T v; while (true) { cout << prompt; if (cin >> v) return v; if (cin.eof()) exit(0); cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input. Try again.\n"; } }
int sizeInput(const char* prompt) { int n; do { n=read<int>(prompt); } while(n<1 || n>100); return n; }
void run(){int r=sizeInput("Rows (1-100): "), c=sizeInput("Columns (1-100): "); unique_ptr<unique_ptr<int[]>[]> a(new unique_ptr<int[]>[r]); for(int i=0;i<r;i++){a[i].reset(new int[c]); for(int j=0;j<c;j++)a[i][j]=read<int>("Element: ");} cout<<"Matrix:\n"; for(int i=0;i<r;i++){for(int j=0;j<c;j++)cout<<a[i][j]<<" "; cout<<"\n";}}
int main(){run();}
