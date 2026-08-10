#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        unordered_map<int,int> mp;

        int ind = 0;
        int sum = 0, count = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            // if()
        }
    }
};

int main(){
    Solution sol;

    int n;
    cin >> n;
    vector<int> nums;

    for(int i = 0 ; i < n ; i++){
        int val; cin >> val;
        nums.push_back(val);
    }
    int target;
    cin >> target;


    cout << sol.longestSubarray(nums,target);

    return 0;
}