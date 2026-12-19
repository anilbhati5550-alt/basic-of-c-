/* This video is about pointers in C++ */

#include<iostream>
using namespace std;

int main(){
    // what is pointer? ----> data type  which hold the address of other data types


    int a=5;
    int* b = &a;
    cout<<"The address of a is "<<&a<<endl;
    cout<<"The address of a is "<<b<<endl;
    // &-----> (Address of ) operator



    // * ----> (value at ) dereference operator

    cout<<"the value at address b is "<<*b<<endl;

    return 0;
}