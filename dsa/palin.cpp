#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    string str="madam";
    string str1=reverse(str.begin(),str.end());
    if(str==str1){
        cout<<"palindrome";
    }

    else{
        cout<<"not palindrome";
    }
}