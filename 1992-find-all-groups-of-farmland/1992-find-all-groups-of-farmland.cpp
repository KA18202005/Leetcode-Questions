class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        queue<pair<int, int>> q;
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1 && !vis[i][j]) {
                    q.push({i, j});
                    vis[i][j] = true;
                    int maxR = 0, maxC = 0;
                    while (!q.empty()) {
                        int r = q.front().first;
                        int c = q.front().second;
                        q.pop();
                        maxR = max(maxR, r);
                        maxC = max(maxC, c);
                        for (int k = 0; k < 4; k++) {
                            int nr = r + dr[k];
                            int nc = c + dc[k];
                            if (nr >= 0 && nr < m && nc >= 0 && nc < n && land[nr][nc] == 1 && !vis[nr][nc]) {
                                q.push({nr, nc});
                                vis[nr][nc] = true;
                            }
                        }
                    }
                    ans.push_back({i, j, maxR, maxC});
                }
            }
        }
        return ans;
    }
};