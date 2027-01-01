#include<iostream>
using namespace std;
// tc=o(n)
//sc=o(1)
int  jumpgame(int arr[],int n){
    int jump=0;
    int l=0;
    int r=0;
    while(r<n-1){
        int farthest=0;
        for(int ind=l;ind<=r;ind++){
            farthest=max(farthest,ind+arr[ind]);
        }
        if(farthest<=r) return -1;
        l=r+1;
        r=farthest;
        jump=jump+1;
    }
    return jump;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int min = jumpgame(arr,n);
    cout<<"Minimum number of jumps to reach end"<<min<<endl;
    return 0;
}
    