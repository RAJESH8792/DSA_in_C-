#include<iostream>
#include<vector>
using namespace std;

bool arm(int n){
    int copy=n;
    int cube=0;

    while(n!=0){
        int digit=n%10;
        cube=cube+(digit*digit*digit);
        n=n/10;
    }

    return cube==copy;

    
}

int main(){
    int n=153;
    if(arm(n)){
        cout<<"arm";
    }

    else{
        cout<<"not";
    }
}