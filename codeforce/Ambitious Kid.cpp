#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int mini = INT_MAX;
    vector<int> arr(n);

    bool isZero = false;
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];

        if(arr[i] == 0) isZero = true;

        
            mini = min(mini,abs(arr[i]));
       
    }

    if(isZero){
        cout << 0 << endl;
    }else{
        cout << mini << endl;
    }
}