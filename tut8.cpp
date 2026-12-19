//This video is about constant, manipulation and operator precedence in c++


#include<iostream>
#include<iomanip>     // iomanip is used for manipulation of output
using namespace std;
 
int main(){
    
   // int a = 45;
  //  cout<<"The value of a is: "<<a<<endl;

    //a=65;
    //cout<<"The value of a is: "<<a<<endl;


    // Constants in C++

   // const int a = 45;
    //cout<<"The value of a is: "<<a<<endl;

 //   a = 65; // This will throw an error because a is a constant and cannot be changed
  //  cout<<"The value of a is: "<<a<<endl;


  //manipulation in C++


 // int a =8, b =9, c =127784;
  ////cout<<"The value of a without setw is:"<<a<<endl;
  //cout<<"The vale of b without setw is:"<<b<<endl;
 // cout<<"The value of c without setw is :"<<c<<endl;


   // cout<<"The value of a  setw is:"<<setw(6)<<a<<endl;
 // cout<<"The vale of b  setw is:"<<setw(6)<<b<<endl;
 // cout<<"The value of c  setw is :"<<setw(6)<<c<<endl;
    

 //operator precedence in C++
 int a=4, b=5;
 int c = ((((a*5)+b)-45)+87);
 cout<<"The value of c is: "<<c<<endl;
    return 0;

}