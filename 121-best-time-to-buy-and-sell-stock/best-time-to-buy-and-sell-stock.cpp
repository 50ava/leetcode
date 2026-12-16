class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int r = 1;
        int maxProfit = 0;
        while (r < prices.size()) {
            if (prices[l] < prices[r]) {
                // profitable: update the answer
                maxProfit = max(maxProfit, prices[r] - prices[l]);
            } else {
                // found a cheaper buy price, move l here
                l = r;
            }
            r++;
        }
        return maxProfit;
    }
};