#include<iostream>
#include<vector>
using namespace std;

int binary(vector<int> arr,int tar){
    int st=0,end=arr.size()-1;
    while(st<=end){
        int mid=(st+end)/2;

        if(tar>arr[mid]){
            st=mid+1;
        }
      else if(tar<arr[mid]){
        end=mid-1;
      }
        else{
            return mid;
        }     

    }
    return -1;
}


int main(){
    vector<int> arr1={-1,0,3,4,5,9,11,12};
    int tar1=12;
    cout  <<  binary(arr1,tar1);
}
