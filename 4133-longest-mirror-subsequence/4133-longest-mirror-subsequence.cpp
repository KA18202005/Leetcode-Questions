class Solution {
public:
    vector<vector<vector<int>>> dp;

    int solve(vector<int>& nums, int l, int r, int diff) {
        if(l > r) return diff == 0 ? 0 : -1e9;
        if(l == r) return diff == 0 ? 1 : -1e9;
        if(dp[l][r][diff + 1000] != -1) return dp[l][r][diff + 1000];
        int a = solve(nums, l + 1, r, diff);
        int b = solve(nums, l, r - 1, diff);
        int c = 2 + solve(nums, l + 1, r - 1, diff + nums[l] - nums[r]);
        return dp[l][r][diff + 1000] = max({a, b, c});
    }

    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();
        dp.resize(n, vector<vector<int>>(n, vector<int>(2001, -1)));
        return solve(nums, 0, n - 1, 0);
    }
};