class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        long long NEG = LLONG_MIN / 4;
        vector<vector<long long>> prefix(n + 1, vector<long long>(3, 0));
        for(int i = 0; i < n; i++) {
            for(int s = 0; s < 3; s++) {
                prefix[i + 1][s] = prefix[i][s] + events[i][s];
            }
        }
        vector<vector<long long>> dp(n + 1, vector<long long>(3, NEG));
        for(int i = 1; i <= n; i++) {
            for(int s = 0; s < 3; s++) {
                for(int j = 0; j < i; j++) {
                    long long len = i - j;
                    long long points = prefix[i][s] - prefix[j][s];
                    long long penalty = decay[s] * len * (len - 1) / 2;
                    long long score = points - penalty;
                    if(j == 0) dp[i][s] = max(dp[i][s], score);
                    else {
                        for(int prev = 0; prev < 3; prev++) {
                            if(prev == s) continue;
                            dp[i][s] = max(dp[i][s], dp[j][prev] + score - transitionCost[prev][s]);
                        }
                    }
                }
            }
        }
        return *max_element(dp[n].begin(), dp[n].end());
    }
};