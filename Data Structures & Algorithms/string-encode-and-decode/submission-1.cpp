class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(string& str : strs) {
            res += to_string(str.size());
            res += "#";
            res += str;
            res += " ";
        }

        return res;
    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> res;

        while(i < s.size()) {
            int j = i;
            while(s[j] != '#') {
                j += 1;
            }
            int str_size = stoi(s.substr(i, j-i));
            res.push_back(s.substr(j+1, str_size));

            i = j + str_size + 2;
        }

        return res;
    }
};
