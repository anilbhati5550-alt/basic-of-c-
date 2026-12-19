/* This video is about the Break and Continue statement */

#include<iostream>
using namespace std;

int main(){
    for (int i = 0; i < 40; i++)
    // {
    //     /* code */
    //     cout<<i<<endl;
    //     if(i==25){
    //         break;

    //     }
    // }
    


    for (int i = 0; i < 50; i++)
    {
        /* code */
        if(i==25){
            continue;

        }
        cout<<i<<endl;
    }
    
    return 0;
}