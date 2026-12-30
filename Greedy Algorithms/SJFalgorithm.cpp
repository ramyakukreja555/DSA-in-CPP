#include<iostream>
using namespace std;
//tc=o(n)+o(nlogn)
//sc=o(1)
int calculatewttime(int arr[],int n){
    sort(arr,arr+n);
    int t=0;
    int wt=0;
    for(int i=0;i<n;i++){
        wt+=t;
        t+=arr[i];
    }
    return wt;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int wttime=calculatewttime(arr,n);
    cout<<"avgWtTime:"<<wttime/n<<endl;
    return 0;
}