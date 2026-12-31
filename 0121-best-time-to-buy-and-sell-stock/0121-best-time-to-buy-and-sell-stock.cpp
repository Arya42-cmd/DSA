class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = static_cast<int>(prices.size());
        int left = 0;
        int right = 1;
        int profit = 0;

        while(right < n){
            if(prices[left] < prices[right]){
                profit = max(profit, prices[right] - prices[left]);
            } else {
                left = right;
            }
            right++;
        }
        return profit;
    }
};