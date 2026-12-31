class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int r  = 1;
        int maxProfit = 0;

        while (r < prices.size()) {
            int profit = prices[r] - prices[l];
            if (prices[l] < prices[r]) {
                if (profit > maxProfit)
                    maxProfit = profit;
            } else {
                l = r;
            }
            r++;
        }
        return maxProfit;
    }
};
