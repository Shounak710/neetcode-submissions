class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0, minBuy = prices[0];
        if(prices.size() < 2) return 0;
        for(auto& price : prices) {
            maxProfit = max(maxProfit, price-minBuy);
            minBuy = min(minBuy, price);
        }

        return maxProfit;        
    }
};
