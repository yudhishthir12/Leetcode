class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int j=0;
        int profit=0;
        for(int i=1;i<prices.size();i++){
           if(prices[i]>prices[j]){
              profit+=prices[i]-prices[j];
           }
           j++;
        }
        return profit;
    }
};