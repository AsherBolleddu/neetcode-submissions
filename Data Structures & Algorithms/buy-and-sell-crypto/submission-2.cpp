class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice {prices[0]};
        int maxProfit {0};

        for (size_t right {1}; right < prices.size(); ++right)
        {
            minPrice = min(minPrice, prices[right]);
            maxProfit = max(maxProfit, prices[right] - minPrice);
        }

        return maxProfit;
    }
};
