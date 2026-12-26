class Solution {
public:
    int uniquePaths(int m, int n) {
        //base case dp[i][0]=1, dp[0][j]=1 
        vector<vector<int>>dp(m,vector<int>(n,1));
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                //paths to visit [i][j] is equal to paths of previous row and column
                dp[i][j]=dp[i-1][j]+dp[i][j-1];
            }
        }
        return dp[m-1][n-1];
        
    }
};
