#include<iostream>
#include<vector>
using namespace std;




int hcf(int a,int b){
    while(a>0 && b>0){
        if(a>b){
            a=a%b;
        }
        else{
            b=b%a;
        }
    }
    if(a==0) return b;
    else return a;
}

int main(){
    int a=20,b=28;
    int ans=(a*b)/hcf(a,b);
    cout<<ans; 
}