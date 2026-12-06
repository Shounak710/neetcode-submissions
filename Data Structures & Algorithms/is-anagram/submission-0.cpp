class Solution {
public:
    bool isAnagram(string s, string t) {
        size_t s_size = s.size();

        if(s_size != t.size()) return false;
        std::unordered_map<char, int> counts;

        for(int i=0; i < s_size; i++) {
            if(counts.contains(s[i])) {
                counts[s[i]] += 1;

                if(counts[s[i]] == 0) {
                    counts.erase(s[i]);
                }
            }
            else {
                counts[s[i]] = 1;
            }

            if(counts.contains(t[i])) {
                counts[t[i]] -= 1;
                if(counts[t[i]] == 0) {
                    counts.erase(t[i]);
                }
            }
            else {
                counts[t[i]] = -1;
            }
        }

        return counts.size() == 0;      
    }
};
