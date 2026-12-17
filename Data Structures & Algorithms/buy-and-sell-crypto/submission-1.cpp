class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i = 0, j = 1;
        int profit = 0;
        if ((int)prices.size()== 0 || (int)prices.size() == 1){
            return 0;
        }
        while(j<(int)prices.size()){
            if(prices[j]<=prices[i]){
                i=j;
                j++;
            }
            else{
                profit = max(profit, prices[j]-prices[i]);
                j++;
            }
        }
        return profit;
    }
};
