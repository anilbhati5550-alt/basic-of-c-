// This video is about C++ Reference variables and typecasting


#include<iostream>
using namespace std;

int c = 45;

int main() {
    int a, b, c;
    cout<<"Enter the value of a:\n";
    cin>>a;
    cout<<"Enter the value of b:\n";
    cin>>b;
    c=a+b;
    cout<<"The sum of a and b is: "<<c<<endl;
    cout<<"the value global c is: "<<::c;  // :: is called scope resolution operator
    return 0;
}