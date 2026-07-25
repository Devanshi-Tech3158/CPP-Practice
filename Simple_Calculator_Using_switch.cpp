#include<iostream>
using namespace std;
int main(){
    float num1,num2;
    char op;
    cout<<"Enter first Number:";
    cin>>num1;
    cout<<"Enter operator (+,-,*,/):";
    cin>>op;
    cout<<"Enter second Number:";
    cin>>num2;
    switch(op){
        case '+':
        cout<<"Result ="<< num1+num2;
        
    }


} 