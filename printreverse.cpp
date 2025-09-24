#include<iostream>
using namespace std;
void reverseNumber(int n){
    if(n==0)
    return ;
    cout<<n<<" ";
    reverseNumber(n-1);
}
int main(){
    int n;
    cin>>n;
    reverseNumber(n);
    return 0;
}
