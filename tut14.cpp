#include<iostream>
using namespace std;

typedef struct employee
{
    int eId;
    char favchar;
    float salary;

}ep;

int main(){
    ep harry;
    struct employee anil;
    harry.eId =1;
    harry.favchar = 'c';
    harry.salary = 12000000;
    cout<<"the value is "<<harry.eId<<endl;
    cout<<"the value is "<<harry.favchar<<endl;
    cout<<"the value is "<<harry.salary<<endl;

    
    return 0;
}