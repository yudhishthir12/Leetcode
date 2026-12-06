class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0;
      for(int j=0;j<prices.size()-1;j++){
        if(prices[j+1]>prices[j]){
            profit+=prices[j+1]-prices[j];
        }  
      }
      return profit;
    }
};