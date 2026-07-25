#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter value of x: ";
    cin>>x;
    if(x>0){
        cout<<"x is POSITIVE \n";
    }
    else if (x<0){
        cout<<"x is NEGATIVE \n";
    }
    else{
        cout<<"x is ZERO \n";
    }
    return 0;
}