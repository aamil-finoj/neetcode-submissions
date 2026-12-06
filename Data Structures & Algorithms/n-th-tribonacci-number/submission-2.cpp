class Solution {
public:

    int solve(int x, vector<int>& dp){

        if (dp[x]!=-1) return dp[x];
        return dp[x] = solve(x-1, dp) + solve(x-2, dp) + solve(x-3, dp);

    }


    int tribonacci(int n) {

        if (n==0) return 0;
        if (n==1) return 1;
        if (n==2) return 1;
 
        vector<int> dp(n+1,-1);
        dp[0]=0;
        dp[1]=1;
        dp[2]=1;
        return solve(n, dp);



    }
};