class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;

        for(auto& num : nums) {
            counts[num]++;
        }

        vector<vector<int>> buckets(nums.size()+1);
        for(auto& [num, count]: counts) {
            buckets[count].push_back(num);
        }

        vector<int> results;
        for(int i=buckets.size() - 1; i > 0; i--) {
            for(int num : buckets[i]) {
                results.push_back(num);
                if(results.size() == k) return results;
            }
        }
        return results;
    }
};
