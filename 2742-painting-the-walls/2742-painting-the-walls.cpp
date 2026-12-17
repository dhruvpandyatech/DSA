class Solution {
public:
    int fn(int ind,int leftWalls,vector<int>& cost, vector<int>& time,vector<vector<int>>&dp)
    {
        // base case
        if(leftWalls <= 0)return 0;
        if(ind<0)return 1e9;
        if(dp[ind][leftWalls] != -1)return dp[ind][leftWalls];
        // explore
        int paint = cost[ind] + fn(ind-1,leftWalls-1-time[ind],cost,time,dp);
        int notPaint = 0 + fn(ind-1,leftWalls,cost,time,dp);

        // return the best 
        return dp[ind][leftWalls] = min(paint,notPaint);
    }
    int paintWalls(vector<int>& cost, vector<int>& time) {
        int n = cost.size();
        int ind = n-1;
        int leftWalls = n;

        vector<vector<int>>dp(n+1,vector<int>(leftWalls+1,-1));
        return fn(ind,leftWalls,cost,time,dp);
        }
};

