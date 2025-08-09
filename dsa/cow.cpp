#include<iostream>
#include<vector>
using namespace std;


int possible(vector<int> &arr,int n,int c,int midallowed){
    int cow=1,last=arr[0];

    for(int i=1;i<n;i++){
        if(arr[i]-last>=midallowed){
        cow++;
        last=arr[i];
        }

        if(cow==c){ 
            return true;
        }
    }
    return false;

}


int distance(vector<int> &arr,int n,int c){
    //sort(arr.begin() , arr.end());
    int start=1,end=arr[n-1]-arr[0],ans;

    while(start<=end){
        int mid=start+(end-start)/2;

        if(possible(arr,n,c,mid)){
            ans=mid;
            start=mid+1;
        }

        else{
            end=mid-1;
        }



    }

    return ans;

}


int main(){
    vector<int> arr={1,2,4,8,9};
    int n=5,c=3;
    cout<<distance(arr,n, c);
    return 0;
}