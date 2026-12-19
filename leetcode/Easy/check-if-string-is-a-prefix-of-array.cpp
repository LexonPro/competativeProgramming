// Problem: Check If String Is a Prefix of Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
// Solved on: 2026-12-19T15:40:59.586Z

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";

        for (int i = 0; i < words.size(); i++) {
            temp += words[i];

            if (temp == s) {
                return true;
            }

            if (temp.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};