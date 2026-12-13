// Problem: Longest Subsequence With Prime Differences I
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-subsequence-with-prime-differences-i/
// Solved on: 2026-12-13T03:18:02.679Z

class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int len = nums.size();
        return (len+1)/2;
    }
};