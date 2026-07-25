#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter a";
    cin>>a;
    cout<<"Enter b";
    cin>>b;
    cout<<"Enter c";
    cin>>c;
    if(a>b){
        cout<<"a is Largest";
    }
    if(b>c){
        cout<<"b is Largest";
    }
    else{
        cout<<"c is Largest";
    }
    return 0;
}