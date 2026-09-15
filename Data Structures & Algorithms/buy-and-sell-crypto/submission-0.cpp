class Solution {
   public:
    int maxProfit(vector<int>& prices) {
        int profit{0};
        int buyin=prices.at(0);
        //max out spread
        for (int sellout = 1; sellout < prices.size(); sellout++) {
            //if spread is negative move in buyin
            int spread=prices.at(sellout)-buyin;
            
            profit=max(profit,spread);

            
            buyin=min(buyin,prices.at(sellout));
            
        }

        return profit;
    }
};
