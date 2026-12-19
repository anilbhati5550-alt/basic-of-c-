//this video is about the uninion and enums in c++



// #include<iostream>
// using namespace std;

// union money 
// {
//     int rice;
//     char car;
//     float pounds;
// };

// int main(){
//     union money m1;
//     m1.car= 'c';
//     union money m2;
//     m2.rice= 34;
//     cout<<m1.car<<endl;
//     cout<<m2.rice<<endl;
//     return 0;
// }



///this is for enums in c++

#include<iostream>
using namespace std;

int main(){
    enum Meal{ breskfast, lunch, dinner};
    Meal m1 = lunch;
    cout<<(m1==2)<<endl;
    return 0;
}