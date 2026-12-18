class Solution {
public:
    vector<int> countPrimes(int n) {
        vector<int> store(n, 1);
        store[0] = 0;
        store[1] = 0;
        for (int i = 2; i < n; i++) {
            if (store[i] == 1) {
                for (int j = 2 * i; j < n; j = j + i) {
                    store[j] = 0;
                }
            }
        }
        return store;
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());
        vector<int> check = countPrimes(maxi + 1);
        vector<int> dp(n, 1);
        int cnt = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                int diff = abs(nums[j] - nums[i]);
                if (check[diff]) dp[i] = max(dp[i], dp[j] + 1);
            }
            cnt = max(cnt, dp[i]);
        }
        return cnt;
    }
};