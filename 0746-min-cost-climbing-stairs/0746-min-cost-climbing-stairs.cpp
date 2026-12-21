class Solution {
public:


    int cost1(vector<int>& cost ,int l,vector<int>&dp)
    { 
      if(l==0)
      {
        return cost[0];
      }
 if(l==1)
      {
        return cost[1];
      }
      if(dp[l]!=-1)
      return dp[l];
    
   int m= min(cost1(cost,l-1,dp),cost1(cost,l-2,dp));
   return dp[l]= m+cost[l];

    }  

    int minCostClimbingStairs(vector<int>& cost) {

    int l=cost.size();
    vector<int>dp(l,-1);

    return min(cost1(cost,l-1,dp),cost1(cost,l-2,dp));



        
    }
};