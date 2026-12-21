class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int Max = 0;
        int n = prices.size();
        for(int i = 0, j = 1; j<n;){
            if(prices[j]<prices[i]) 
            {
                i = j;
            }
            else {
                Max = max(Max, prices[j]-prices[i]);
                j++;
            }
        }
        return Max;
    }
};
