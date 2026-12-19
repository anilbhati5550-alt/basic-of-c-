//This video is about C++ Control Structures and If Else and Switch-Case Statements


#include<iostream>
using namespace std;

int main(){

    int age;
    cout<<"Enter your age:\n";
   cin>>age;

// Selection Control Structure in C++ : if-else ladder

  //  if(age<18){
 //       cout<<"Your are not eligible to vote\n";
//
  //  }
  //  else if(age==18){
  //      cout<<"you are eligible to vote but you have to apply for voter id\n";
   // }
  //  else{
 //       cout<<"you can vote\n";
  //  }


  // Selection Control Structure in C++ : switch case statement

  switch (age)
  {

     case 15:
    /* code */
    cout<<"you are not eligible to vote but you have to apply for voter id\n";
    break;

  case 18:
    /* code */
    cout<<"you are eligible to vote but you have to apply for voter id\n";
    break;

     case 45:
    /* code */
    cout<<"you are eligible to vote but you have to apply for voter id\n";
    break;
  
  default:
  cout<<"no special age is allowed\n";
      break;
  }
  return 0;
}