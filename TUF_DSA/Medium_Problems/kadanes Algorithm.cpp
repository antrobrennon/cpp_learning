#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int maxSubArray(vector<int>&nums){
        int n = nums.size();
        int sum = nums[0];
        int maxi = nums[0];

        for(int i = 1 ; i < n ; i++){
            sum = max(nums[i], sum+nums[i]);
            maxi = max(sum, maxi);
        }
        return maxi;
    }
};

int main(){
    Solution obj1;

    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    cout << obj1.maxSubArray(arr);
}