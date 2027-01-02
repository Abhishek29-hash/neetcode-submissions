class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n+1,0);
        dp[0] = cost[0];
        dp[1] = cost[1];

        for(int i = 2;i<=n;i++){
            int curr = (i == n) ? 0 : cost[i]; 
            int oneStep = curr + dp[i-1];
            int twoStep = curr + dp[i-2];
            dp[i] = min(oneStep,twoStep);
        }
        for(int &it : dp) cout << it <<" ";
        return dp[n];
    }
};
