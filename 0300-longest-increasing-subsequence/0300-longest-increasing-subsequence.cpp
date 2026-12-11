class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> copy = nums;
        sort(copy.begin(), copy.end());
        auto last = unique(copy.begin(), copy.end());
        copy.erase(last, copy.end());
        int n = nums.size();
        int m = copy.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(nums[i-1] == copy[j-1]) {
                    dp[i][j] = 1 + dp[i-1][j-1];
                }else {
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }
        return dp[n][m];
    }
};