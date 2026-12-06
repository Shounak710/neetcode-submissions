class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> results;

        unordered_map<string, vector<string>> groups;
        for(const string& s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            groups[key].push_back(s);
        }

        for(auto& [key, group] : groups) {
            results.push_back(move(group));
        }

        return results;
    }
};
