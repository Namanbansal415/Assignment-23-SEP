#include<iostream>
using namespace std;

void printNumber(int n, int i){
    if(i > n)
        return;
    cout << i << " ";
    printNumber(n, i+1);
}

int main(){
    int n;
    cin >> n;
    
    printNumber(n, 1);
    return 0;
}
