#include<iostream>
#include<vector>
using namespace std;


int ispossible(vector<int> &arr,int n,int m,int allowed){

    int paint=1,time=0;

    for(int i=0;i<n;i++){
        if(time+arr[i]<=allowed){
            time=time+arr[i];
        }
        else{
            paint++;
            time=arr[i];
        }
    }
    return paint<=m;
}

int valid(vector<int> &arr,int n,int m){
    int sum=0,maxval=INT16_MIN;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
        maxval=max(maxval,arr[i]);
    }
    
    int start=maxval,end=sum,ans=-1;
    
    while(start<=end){
        int mid=start+(end-start)/2;

        if(ispossible(arr,n,m,mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            start=mid+1; 
        }



    }
    return ans;

}

int main(){
    vector<int> arr={40,30,10,20};
    int n=4,m=2;
    cout<<valid(arr,n, m);
    return 0;


}