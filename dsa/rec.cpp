#include<iostream>
#include<vector>
using namespace std;

void num(int n){
    if(n==1){
        cout<<"1"<<" ";
        return;
    }

    cout<<n<<" ";
    num(n-1);

}

int main(){
    int n=4;
    num(n);
    return 0;
}

