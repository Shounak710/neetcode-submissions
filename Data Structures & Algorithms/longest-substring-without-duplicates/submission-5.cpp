class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLen = 0, start = 0;
        unordered_map<char, int> lastIdx;

        for(int i = 0; i < s.size(); i++) {
            if(lastIdx.contains(s[i]))
                start = max(start, lastIdx[s[i]] + 1);

            maxLen = max(maxLen, i - start + 1);
            lastIdx[s[i]] = i;
        }

        return maxLen;
    }
};