class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int mod = 1e9 + 7;
        vector<int> dp(102, 0);
        for(int i = 1; i <= nums[0]; i++) dp[i] = 1;
        for(int i = 1; i < n; i++) {
            vector<int> dp1(102, 0);
            for(int j = 1; j <= nums[i]; j++) {
                dp1[j] = dp[j];
                dp1[j] = (dp1[j] + dp[j - 1]) % mod;
                dp1[j] = (dp1[j] + dp[j + 1]) % mod;
            }
            dp = dp1;
        }
        int ans = 0;
        for(int i = 1; i <= nums[n - 1]; i++) ans = (ans + dp[i]) % mod;
        return ans;
    }
};