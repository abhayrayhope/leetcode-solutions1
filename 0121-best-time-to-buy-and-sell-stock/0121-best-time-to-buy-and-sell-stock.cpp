class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int l=prices.size();
    int profit=0;
    int min1=prices[0];
    for(int i=1;i<l;i++)
    {
         int cost=prices[i]-min1;
         profit=max(cost,profit);
         min1=min(min1,prices[i]);
    }


      return profit;  
    }
};