#include <iostream>
using namespace std;

int climbWays(int n) {
    if (n == 1) return 1;       
    if (n == 2) return 2;       
    return climbWays(n - 1) + climbWays(n - 2);
}

int main() {
    int n;
    cin >> n;
    cout << climbWays(n) << endl;
    return 0;
}
