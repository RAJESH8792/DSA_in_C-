#include<iostream>
#include<vector>
using namespace std;

int  merge(vector<int>&arr,int start,int mid,int end){
    vector<int>temp;
    int i=start,j=mid+1;
    int invcount=0;
    while(i<=mid && j<=end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }

        else{
            temp.push_back(arr[j]);
            invcount+=mid-i+1;
            j++;
        }
    }

    while (i<=mid){
        temp.push_back(arr[i]);
        i++;
    }

    while (j<=end){
        temp.push_back(arr[j]);
        j++;
    }

    for(int idx=0;idx<temp.size();idx++){
        arr[idx+start]=temp[idx];
    }

    return invcount;
    
}

int ms(vector<int>&arr,int start,int end){
    if(start<end){
        int mid=(start+end)/2;
        int leftcount =ms(arr,start,mid);
        int rightcount=ms(arr,mid+1,end);

        int invcount=merge(arr,start,mid,end);

        return leftcount+rightcount+invcount;
    }
    return 0;
}

int main(){
    vector<int>arr={6,3,5,2,7};
    int ans=ms(arr,0,arr.size()-1);
    cout<<ans;
    
    

}