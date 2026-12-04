// Problem: First Matching Character From Both Ends
// Link: https://leetcode.com/problems/first-matching-character-from-both-ends/?envType=daily-question&envId=2026-12-04

class Solution {
public:
    int firstMatchingIndex(string s) {
        int idx = -1;
        int n = s.size();
        for(int i=0 ; i<n ; i++){
            if(s[i] == s[n-i-1]){
                idx = i;
                break;
            }
        }
        return idx;
    }
};