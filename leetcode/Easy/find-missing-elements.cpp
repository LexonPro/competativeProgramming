// Problem: Find Missing Elements
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-missing-elements/
// Solved on: 2026-12-17T04:41:08.433Z

class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> temp;
        for(int i = 0 ; i < nums.size()-1 ; i++){
            int j = nums[i] + 1;
            while(j < nums[i+1]){
                temp.push_back(j);
                j++;
            }
        }
        return temp;
    }
};