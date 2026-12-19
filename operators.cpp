#include<iostream>

using namespace std;

int main(){
    int a=4, b=5;
    cout<<"operators in C++\n";
    cout<<"Following are the types of operators in C++\n";
    //Arithmetic operators
    cout<<"the vale of a+b"<<a+b<<endl;
    cout<<"the vale of a-b"<<a-b<<endl;
    cout<<"the vale of a*b"<<a*b<<endl;
    cout<<"the vale of a/b"<<a/b<<endl;
    cout<<"the vale of a%b"<<a%b<<endl;
    cout<<"the vale of a++"<<a++<<endl;
    cout<<"the vale of a--"<<a--<<endl;
    cout<<"the vale of ++a"<<++a<<endl;
    cout<<"the vale of --a"<<--a<<endl;
    cout<<endl;


    //Assignment Operators --> used to assign the values to variables
    // int c=9;
    // c=10;
    // cout<<"the value of c"<<c<<endl;


    //comparison operators

    cout<<"the different types of comparison operators in C++ are\n";

    cout<<"the value of a==b is "<<(a==b)<<endl;
    cout<<"the value of a!=b is "<<(a!=b)<<endl;
    cout<<"the value of a>=b is "<<(a>=b)<<endl;
    cout<<"the value of a<=b is "<<(a<=b)<<endl;
    cout<<"the value of a>b is "<<(a>b)<<endl;
    cout<<"the value of a<b is "<<(a<b)<<endl;



    //logical operators
    cout<<"the different types of logical operators in C++ are\n";

    cout<<"The value of this logical and operator ((a==b) && (a<b)) is: "<<((a==b) && (a<b))<<endl;
    cout<<"The value of this logical or operator ((a==b) || (a<b)) is: "<<((a==b) || (a<b))<<endl;

    return 0;
}