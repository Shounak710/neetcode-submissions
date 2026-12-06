class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int max_count = 0;
        unordered_map<int, int> num_counts;
        map<int, unordered_set<int>> count_nums;

        for(auto& num : nums) {
            num_counts[num]++;
            count_nums[num_counts[num]].insert(num);
            if(num_counts[num] > 1) {
                count_nums[num_counts[num] - 1].erase(num);
                if(count_nums[num_counts[num]-1].size() == 0) {
                    count_nums.erase(num_counts[num]-1);
                }
            }
        }

        vector<int> results;
        for (auto it = count_nums.rbegin(); it != count_nums.rend(); ++it) {
            auto& [key, value] = *it;
            for(int j : value) {
                results.push_back(j);
                if(results.size() == k) return results;
            }                
        }
        return results;
    }

};
