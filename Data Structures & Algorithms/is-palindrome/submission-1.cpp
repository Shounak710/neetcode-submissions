class Solution {
public:
    bool isPalindrome(string s) {
        int l=0, r=s.size()-1;
        bool res = true;

        while(l < r) {
            while(l < r && !isalnum(s[l])) l++;
            while(l < r && !isalnum(s[r])) r--;

            if(l >= r) break;
            if(std::tolower(static_cast<unsigned char>(s[l])) !=
    std::tolower(static_cast<unsigned char>(s[r]))) {
                res=false;
                break;
            }

            l++;
            r--;
        }

        return res;
    }
};
