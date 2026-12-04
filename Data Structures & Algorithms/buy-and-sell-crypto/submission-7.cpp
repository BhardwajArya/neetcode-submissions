class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()==1)return 0;

        vector<int>dp(prices.size());
        dp[0]=0;
        dp[1]= max(dp[0], prices[1]-prices[0]);
        int curMin= min(prices[0], prices[1]);
        for(int i =2; i<prices.size(); i++){
            dp[i]= max(dp[i-1], prices[i]-curMin);
            if(prices[i]<curMin){
                curMin=prices[i];
            }
        }
        return dp[prices.size()-1];
    }
};
