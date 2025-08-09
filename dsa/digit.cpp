#include<iostream>
#include<vector>
using namespace std;


int digit(int n){
    int count=0;
    
    while(n!=0){
        int digit=n%10;
        count++;
        n=n/10;
    }
    cout<< count;
}

int main(){
    int n=87921;
    digit(n);
    return 0;
}