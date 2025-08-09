#include<iostream>
#include<vector>
using namespace std;

int selection(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int small=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[small]){
                small=j;
            }
        }
        swap(arr[i],arr[small]);
    }
}

int print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int n=5;
    int arr[]={4,5,9,1,2};
    selection(arr,n);
    print(arr,n);
}