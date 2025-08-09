#include<iostream>
#include<vector>
using namespace std;

int part(vector<int>&arr,int st,int end){
    int idx=st-1,pivit=arr[end];
    for(int j=st;j<end;j++){
        if(arr[j]<=pivit){
            idx++;
            swap(arr[j],arr[idx]);
        }
    }
    idx++;
    swap(arr[end],arr[idx]);
    return idx;
}

void qs(vector<int>&arr,int st,int end){
    if(st<end){
        int pvidx=part(arr,st,end);
        qs(arr,st,pvidx-1);
        qs(arr,pvidx+1,end);
    }
    
}

int main(){
    vector<int>arr={25,20,1,2,3,4,-1};
    qs(arr,0,arr.size()-1);

    for(int val:arr){
        cout<<val<<" ";
    }
    

}