class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left = 0, right = 0;
        int maxPro = 0;

        while (right < prices.size()) {
            if (prices[left] > prices[right]) {
                left= right;
            }
            else {
                maxPro = max(maxPro,prices[right] - prices[left]);

            }
            right++;
        }

        return maxPro;
    }
};
