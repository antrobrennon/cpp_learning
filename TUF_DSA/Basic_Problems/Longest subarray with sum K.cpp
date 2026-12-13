#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        // MY APPROACH:

        // int ind = 0, n = nums.size(), i = 0;
        // int sum = 0, count = 0, ans = 0;
        // while(i < n){
        //     if(sum + nums[i] <= k){
        //         sum += nums[i];
        //         count++;
        //         i++;


        //         if(sum == k){
        //             ans = max(count,ans);
        //         }
        //     }else{
        //         count--;
        //         sum -= nums[ind];
        //         ind++;
        //     }
        // }

        // SLIDING WINDOW:
        int left = 0;
        int sum = 0;
        int ans = 0;
        int n = nums.size();
        for(int right = 0 ; right <= n ; right++){
            sum += nums[right];

            while(sum > k && left <= right){
                sum -= nums[left];
                left++;
            }

            if(sum == k){
                ans = max(ans,right - left + 1);
            }
        }
        
        return ans;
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