// Problem: Count Pairs With Equal Digit Sum and Index Gap
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/count-pairs-with-equal-digit-sum-and-index-gap/
// Solved on: 2026-12-13T03:46:30.631Z

class Solution {
public:
    int digitsum(int num){
        int sum =0;
        while(num>0){
            sum += num%10;
            num/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int len = nums.size();
        int gap = max(1,d);
         vector<int> freq(100,0);
        long long validPairs = 0;
        for(int j = gap; j <len;++j){
            int leftdigisum = digitsum(nums[j-gap]);
            freq[leftdigisum]++;

            int rightdigisum = digitsum(nums[j]);
            validPairs += freq[rightdigisum];
        }
        return validPairs;
    }
};