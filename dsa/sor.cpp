#include<iostream>
#include<vector>
using namespace std;

//not optimal solution 


int main(){
    int arr[]={1,1,2,3,3,4,4,8,8};
    int ans=0;
    for(int i=0;i<9;i++){
        ans=ans^arr[i];
    }
    cout<<ans;
}