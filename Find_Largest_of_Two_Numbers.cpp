#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter a";
    cin>>a;
    cout<<"Enter b";
    cin>>b;
    if(a>b){
        cout<<"a is Largest";
    }
    else if(b>a){
        cout<<"b is Largest";
    }
    else{
        cout<<"Both are equal";
    }
    return 0;
}