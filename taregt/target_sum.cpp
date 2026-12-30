class Solution {
public:
    //refer book
    //subsets problem knapsack 0/1 also as take ntake
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            
        }
        
        if((sum+target)%2!=0){
            return 0;
        }
        if(abs(target)>sum){
            return 0;
        }
        //s1=k ie it is the sum of elements of the first set which we need to find 
        //how many subsets can we make of "nums" that add up to k that will be our answer
        int k=(sum+target)/2;
        vector<vector<int>>dp(n,vector<int>(k+1,0));
        dp[0][0]=1;
        if(nums[0]<=k){
            dp[0][nums[0]]+=1;
        }
        for(int i=1;i<n;i++){
            for(int  j=0;j<=k;j++){
                int ntake=dp[i-1][j];
                int take=0;
                if(nums[i]<=j){
                //you are taking nums[i] so now for previous element you will check for remaining sum 
                    take=dp[i-1][j-nums[i]];
                }
                dp[i][j]=take+ntake;
            }
        }
        return dp[n-1][k];
        
    }
};
