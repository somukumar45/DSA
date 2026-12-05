class Solution {
public:
int Solve(vector<int> &coin, int amount, int i,vector<vector<int>> &dp){
    if(amount == 0) return 0;
    if(i==0){
        if(amount % coin[i] ==0){
            return amount/coin[i];
        }else{
            return INT_MAX;
        }
    }
    if(dp[i][amount] != -1){
        return dp[i][amount];
    }
    int notPick = Solve(coin ,amount ,i-1,dp);
    int pick=INT_MAX;
    if(amount>=coin[i]){
        int ans = Solve(coin, amount-coin[i], i,dp);
        if(ans != INT_MAX){
            pick = 1+ans;
        }
    }
    return dp[i][amount] =  min(pick, notPick);
}
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1, -1));
        int ans =  Solve(coins,amount, n-1,dp);
        return ans == INT_MAX ? -1 : ans;
    }
};