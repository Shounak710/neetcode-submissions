class Solution {
public:
    int trap(vector<int>& height) {
        int maxIdx = max_element(height.begin(), height.end()) - height.begin();
        int sum = 0, maxHeight = 0;

        // Left to tallest bar
        for(int i = 0; i <= maxIdx; i++) {
            maxHeight = max(maxHeight, height[i]);
            sum += maxHeight - height[i];
        }

        maxHeight = 0;

        // Right to tallest bar
        for(int i = height.size()-1; i >= maxIdx; i--) {
            maxHeight = max(maxHeight, height[i]);
            sum += maxHeight - height[i];
        }

        return sum;
    }
};