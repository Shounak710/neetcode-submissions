class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int maxLen = nums.size() > 0 ? 1 : 0;
        unordered_set<int> numSet;
        unordered_map<int, int> chainLen;

        for(auto& num : nums) {
            numSet.insert(num);
        }

        for(auto& num : numSet) {
            if(numSet.contains(num-1)) continue;
            chainLen[num] = 1;
        }

        for(auto& [k, v] : chainLen) {
            auto el = k+1;
            while(numSet.contains(el)) {
                chainLen[k] += 1;
                el += 1;
                maxLen = max(maxLen, chainLen[k]);
            }
        }

        return maxLen;
    }
};
