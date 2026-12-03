class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int L = 0;
        int R = 1;
        int profit = 0;

        while (L < R && R < prices.size()) {
            profit = max(prices[R]-prices[L], profit);
            if (prices[R] < prices[L]) {
                L = R;
            }
            ++R;
        }
        return profit;
    }
};
