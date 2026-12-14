class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;
        vector<vector<int>> dp1 = grid;
        vector<vector<int>> dp2 = grid;
        for (int i = m - 2; i >= 0; i--) {
            for (int j = 1; j < n - 1; j++) {
                if (grid[i][j] == 1) {
                    dp1[i][j] = 1 + min({dp1[i+1][j-1], dp1[i+1][j], dp1[i+1][j+1]});
                    ans += dp1[i][j] - 1;
                }
            }
        }
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n - 1; j++) {
                if (grid[i][j] == 1) {
                    dp2[i][j] = 1 + min({dp2[i-1][j-1], dp2[i-1][j], dp2[i-1][j+1]});
                    ans += dp2[i][j] - 1;
                }
            }
        }
        return ans;
    }
};