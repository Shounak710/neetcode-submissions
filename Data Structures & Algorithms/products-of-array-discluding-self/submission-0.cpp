class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        size_t s = nums.size();
        vector<int> prefProds(s), suffProds(s), res(s);
        for(int i = 0; i < s; i++) {
            if(i == 0) {
                prefProds[i] = 1;
                suffProds[s-i-1] = 1;
            } else {
                prefProds[i] = prefProds[i-1] * nums[i-1];
                suffProds[s-i-1] = suffProds[s-i] * nums[s-i];
            }
        }

        for(int j = 0; j < s; j++) {
            res[j] = prefProds[j] * suffProds[j];
        }

        return res;

    }
};
