#include<iostream>
using namespace std;
// tc=o(n)
// sc=o(1)
bool lemonadechange(int arr[],int n){
    int five=0;
    int ten =0;
    for(int i=0;i<n;i++){
        if(arr[i]==5) five++;
        else if(arr[i]==10){
            if(five>0){
                five--;
                ten++;
            }
            else{
                return false;
            }
        }
        else{
            if(ten>0&& five>0){
                five--;
                ten--;
            }
            else if(five>=3){
                five=five-3;
            }
            else{
                return false;
            }
        }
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
    if(lemonadechange(arr,n)){
        cout<<"Change given successfully"<<endl;
    }
    else{
        cout<<"change can't given to all"<<endl;
    }
    return 0;
}