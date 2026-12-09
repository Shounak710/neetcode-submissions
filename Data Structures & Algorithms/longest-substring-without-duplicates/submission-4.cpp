class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLen = 0, lastDup = -1, endIdx;
        unordered_map<char, int> lastIdx;

        for(int i=0; i < s.size(); i++) {
            if(lastIdx.contains(s[i])) {
                endIdx = max(lastIdx[s[i]]+1, lastDup+1);
                lastDup = max(lastDup, lastIdx[s[i]]);
            } else {
                endIdx = lastDup+1;
            }
            maxLen = max(maxLen, i-endIdx+1);
            lastIdx[s[i]] = i;
        }

        return maxLen;
    }
};
