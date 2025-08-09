#include<iostream>
#include<vector>
using namespace std;

int main(){
    int num=10;
    int ans=0;
    for(int i=0;i<=num;i++){
        if(i%2!=0){
            ans=ans+i;
        }
    }
    cout<<ans;
}