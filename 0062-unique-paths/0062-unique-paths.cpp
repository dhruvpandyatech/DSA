class Solution {
public:
    int fn(int m,int n,vector<vector<int>>&dp){
        if(m<0||n<0)return 0;
        if(m==0,n==0)return 1;
        if(dp[m][n] !=-1)return dp[m][n];

        int left = fn(m,n-1,dp);
        int right = fn(m-1,n,dp);
        return dp[m][n] = left+right;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return fn(m-1,n-1,dp);
    }
};