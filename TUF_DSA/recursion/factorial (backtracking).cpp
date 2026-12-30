#include <iostream>
using namespace std;

double fn (double i, int n){ //int n is used because double of n is slower in subraction
    if(n < 0) return -1; //handles negative test cases
    if(n < 1) return i;

    return fn(i*n, n-1);
}

int main() {
    int n;
    cin >> n;

    cout << fn(1,n);
}