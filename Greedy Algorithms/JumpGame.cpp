#include<iostream>
using namespace std;
// tc=o(n)
//sc=o(1)
bool jumpgame(int arr[],int n){
    int maxIndex=0;
    for(int i=0;i<n;i++){
        if(i>maxIndex) return false;
        maxIndex=max(maxIndex,i+arr[i]);
    }
    return true;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    if(jumpgame(arr,n)){
        cout<<"Can reach end"<<endl;
    }
    else{
        cout<<"Can't reach end"<<endl;
    }
}