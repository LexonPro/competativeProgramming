// Problem: Sum of Subarray Extremum Ratios I
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/sum-of-subarray-extremum-ratios-i/
// Solved on: 2026-12-19T15:35:33.818Z

class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int len = nums.size();
        
        double sum =0;
        for(int i = 0;i<len;i++){
            int mini = nums[i];
            int maxi = nums[i];
            for(int j = i ; j < len;j++){
                mini = min(mini,nums[j]);
                maxi = max(maxi,nums[j]);
                sum += (double)maxi/mini;
            }
        }
        return sum;
    }
};