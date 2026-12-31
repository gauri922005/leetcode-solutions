class Solution {
public:
    //index manipulation 
    bool isInterleave(string s1, string s2, string s3) {
        int n=s1.size();
        int m=s2.size();

        if(n+m!=s3.size()){
            return false;
        }
        vector<vector<bool>>dp(n+1,vector<bool>(m+1,false));
        dp[0][0]=true;
        //for first row
        for(int j=1;j<=m;j++){
            dp[0][j]=dp[0][j-1] && (s2[j-1]==s3[j-1]);
        }
        //for first column
        for(int i=1;i<=n;i++){
            //first see ki previous waale match kar rahe h or not as in the problem order matters ie if s1='ab' so s3 mei a should come before b and second is i-1 is the current index as i yaha pe index nhi h its number of characters index is 0 based so -1
            dp[i][0]=dp[i-1][0] && (s1[i-1]==s3[i-1]);
        }

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                //i+j-1 kyuki s3 will have i+j characters and index is i+j-1
                bool take1=dp[i-1][j] && (s1[i-1]==s3[i+j-1]);
                bool take2=dp[i][j-1] && (s2[j-1]==s3[i+j-1]);
                dp[i][j]=take1 || take2;
            }
        }
        return dp[n][m];
        
    }
};
