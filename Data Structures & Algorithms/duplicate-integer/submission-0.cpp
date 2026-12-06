class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> counts = {};

        for(int i=0; i < nums.size(); i++) {
            if(counts.contains(nums[i])) {
                return true;
            }

            counts[nums[i]] = 1;
        }

        return false;
        
    }
};