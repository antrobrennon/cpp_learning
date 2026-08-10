#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, k;
    cin >> n >> k;   // k in the number of top k elements of most frequency(most occuring)

    vector<int> arr;
    for(int i = 0 ; i  < n ; i++){
        int num; cin >> num;
        arr.push_back(num);
    }

    //BUCKET SORT ALGORITHM:

    unordered_map<int,int> mp;

    for(int num : arr){
        mp[num]++;
    }

    vector<vector<int>> bucket(n+1);
    vector<int> ans;

    for(auto& pr : mp){
        bucket[pr.second].push_back(pr.first);
    }

    for(int i = n ; i >= 0 ; i--){
        for(int num : bucket[i]){
            ans.push_back(num);
        }
        if(ans.size() == k){
            break;
        }
    }

    for(int num : ans){
        cout << num << " ";
    }
}