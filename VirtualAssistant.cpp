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
class Pet { string name; int hunger=50,happiness=50; public: Pet(string n):name(n){} void feed(){hunger=max(0,hunger-20);} void play(){happiness=min(100,happiness+20); hunger=min(100,hunger+10);} void show(){cout<<name<<": hunger "<<hunger<<", happiness "<<happiness<<"\n";} };
class Account { double b=0; public: void deposit(double x){if(x>0)b+=x;} bool withdraw(double x){if(x<=0 || x>b)return false; b-=x;return true;} double balance()const{return b;} };
void swapValues(int* a,int* b){int t=*a;*a=*b;*b=t;}
void ex1(){double b=read<double>("Base: "), h=read<double>("Height: "); if(b<=0 || h<=0) { cout<<"Dimensions must be positive.\n"; return; } cout<<"Area: "<<0.5*b*h<<"\n";}
void ex2(){int sum=0; for(int i=0;i<100;i++) sum+=2*i+1; cout<<"Sum: "<<sum<<"\n";}
void ex3(){Rectangle r(read<double>("Length: "), 1); double w=read<double>("Width: "); r.setWidth(w); cout<<"Area: "<<r.area()<<"\nPerimeter: "<<r.perimeter()<<"\n";}
void ex4(){Pet pet(read<string>("Pet name: ")); pet.feed(); pet.play(); pet.show();}
void ex5(){Account a; double d=read<double>("Deposit: "); double w=read<double>("Withdrawal: "); a.deposit(d); if(!a.withdraw(w)) cout<<"Withdrawal rejected.\n"; cout<<fixed<<setprecision(2)<<"Balance: $"<<a.balance()<<"\n";}
void ex6(){int x=read<int>("Value: "); int* ptr=&x; *ptr=read<int>("New value: "); cout<<"Updated value: "<<x<<"\n";}
void ex7(){int a=read<int>("First: "), b=read<int>("Second: "); swapValues(&a,&b); cout<<"After swap: "<<a<<", "<<b<<"\n";}
void ex8(){int n=sizeInput("Array size (1-100): "); unique_ptr<int[]> a(new int[n]); long long sum=0; for(int i=0;i<n;i++){a[i]=read<int>("Element: "); sum+=a[i];} cout<<"Sum: "<<sum<<"\n";}
void ex9(){int n=sizeInput("Array size (1-100): "); unique_ptr<int[]> a(new int[n]); for(int i=0;i<n;i++) a[i]=read<int>("Element: "); int m=a[0]; for(int i=1;i<n;i++) if(a[i]>m)m=a[i]; cout<<"Maximum: "<<m<<"\n";}
void ex10(){int r=sizeInput("Rows (1-100): "), c=sizeInput("Columns (1-100): "); unique_ptr<unique_ptr<int[]>[]> a(new unique_ptr<int[]>[r]); for(int i=0;i<r;i++){a[i].reset(new int[c]); for(int j=0;j<c;j++)a[i][j]=read<int>("Element: ");} cout<<"Matrix:\n"; for(int i=0;i<r;i++){for(int j=0;j<c;j++)cout<<a[i][j]<<" "; cout<<"\n";}}
int main(){void(*tasks[])()={ex1,ex2,ex3,ex4,ex5,ex6,ex7,ex8,ex9,ex10}; const char* names[]={"Area of a Triangle","Sum of the First 100 Odd Integers","Rectangle Class","Virtual Pet Class","Bank Account Class","Modifying Variables Through Pointers","Swap Two Numbers Using Pointers","Dynamic Array Sum","Dynamic Array Maximum","Dynamic Matrix"}; int starts[]={0,2,5,7,10}; while(true){cout<<"\nMAIN MENU\n1 Math\n2 Classes\n3 Basic pointers\n4 Dynamic memory\n0 Exit\n"; int m=read<int>("Choice: "); if(m==0)break; if(m<1||m>4){cout<<"Invalid menu choice\n";continue;} while(true){cout<<"\nSUBMENU "<<m<<"\n"; int count=starts[m]-starts[m-1]; for(int i=0;i<count;i++)cout<<i+1<<" "<<names[starts[m-1]+i]<<"\n"; cout<<"0 Back\n"; int k=read<int>("Choice: "); if(k==0)break; if(k<1||k>count){cout<<"Invalid menu choice\n";continue;} tasks[starts[m-1]+k-1](); }} cout<<"Goodbye\n"; }