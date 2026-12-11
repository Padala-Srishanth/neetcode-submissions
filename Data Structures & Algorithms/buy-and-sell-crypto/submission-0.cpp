class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int l = 0, r = 1;
        int mp = 0;
        while(r < n) {
            if(prices[l] < prices[r]) {
                int pro = prices[r] - prices[l];
                mp = max(mp, pro);
            }
            else {
                l = r;
            }
            r++;
        }
        return mp;
    }
};
