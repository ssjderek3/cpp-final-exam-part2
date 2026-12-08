#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <memory>
#include <algorithm>
using namespace std;
template<class T> T read(const char* prompt) { T v; while (true) { cout << prompt; if (cin >> v) return v; if (cin.eof()) exit(0); cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input. Try again.\n"; } }
int sizeInput(const char* prompt) { int n; do { n=read<int>(prompt); } while(n<1 || n>100); return n; }
class Rectangle { double l,w; public: Rectangle(double x,double y):l(x>0?x:0),w(y>0?y:0){} void setWidth(double x){w=x>0?x:0;} double area()const{return l*w;} double perimeter()const{return 2*(l+w);} };
void run(){Rectangle r(read<double>("Length: "), 1); double w=read<double>("Width: "); r.setWidth(w); cout<<"Area: "<<r.area()<<"\nPerimeter: "<<r.perimeter()<<"\n";}
int main(){run();}
