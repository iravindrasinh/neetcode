class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0;
        int buy = prices[0];
        for(int i=1; i<prices.size(); i++){
            int sell = prices[i];
            int cp=0;
            if(buy<sell){
                cp = sell-buy;
                profit+=cp;
            }
            buy=sell;
        }
        return profit;
    }
};