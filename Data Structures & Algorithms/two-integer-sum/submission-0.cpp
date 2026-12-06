class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> tracker;

        for(int i=0; i < nums.size(); i++) {
            if(tracker.contains(target-nums[i])) {
                return {tracker[target-nums[i]], i};
            }
            else if(tracker.contains(nums[i])) {
                continue;
            }

            tracker[nums[i]] = i;            
        }
    }
};
