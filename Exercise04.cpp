#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <memory>
#include <algorithm>
using namespace std;
template<class T> T read(const char* prompt) { T v; while (true) { cout << prompt; if (cin >> v) return v; if (cin.eof()) exit(0); cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input. Try again.\n"; } }
int sizeInput(const char* prompt) { int n; do { n=read<int>(prompt); } while(n<1 || n>100); return n; }
class Pet { string name; int hunger=50,happiness=50; public: Pet(string n):name(n){} void feed(){hunger=max(0,hunger-20);} void play(){happiness=min(100,happiness+20); hunger=min(100,hunger+10);} void show(){cout<<name<<": hunger "<<hunger<<", happiness "<<happiness<<"\n";} };
void run(){Pet pet(read<string>("Pet name: ")); pet.feed(); pet.play(); pet.show();}
int main(){run();}
