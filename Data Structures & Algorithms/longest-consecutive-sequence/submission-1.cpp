class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        int maxLen = 0;

        for (int num : numSet) {
            // Only start counting at the beginning of a sequence
            if (numSet.contains(num - 1)) continue;

            int len = 1;
            int curr = num;

            while (numSet.contains(curr + 1)) {
                curr++;
                len++;
            }

            maxLen = max(maxLen, len);
        }

        return maxLen;
    }
};