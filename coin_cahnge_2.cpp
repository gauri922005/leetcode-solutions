class Solution {
public:
    //classic take and not take problem 2d dp as 2 factors are changing
    int f(int i, int target, vector<int>&coins,vector<vector<int>>&dp){
        //base case
        if(i==0){
            if(target% coins[i]==0){
                return 1;
            }
            
            return 0;
        
        }
        if(dp[i][target]!=-1){
            return dp[i][target];
        }
        int ntake=f(i-1,target,coins,dp);
        int take=0;
        if(coins[i]<=target){
            take=f(i,target-coins[i],coins,dp);
        }
        return dp[i][target]= take+ntake;
    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return f(n-1,amount, coins,dp);
        
    }
};
