#include<iostream>
using namespace std;
int SumOfArray(int arr[],int n){
    if(n==0)
    return 0;
    return arr[n-1]+SumOfArray(arr,n-1);
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0;i<n;i++)
    cin>>arr[i];
    cout<<SumOfArray(arr,n)<<endl;
    return 0;
}