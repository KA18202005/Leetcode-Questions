class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size(), n = grid[0].size();
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        queue<pair<int, int>> q;
        q.push({target[0], target[1]});
        vis[target[0]][target[1]] = true;
        int steps = 1;
        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                for (int d = 0; d < 4; d++) {
                    if (!(grid[r][c] & (1 << d))) continue;
                    int nr = r + dr[d];
                    int nc = c + dc[d];
                    if (nr < 0 || nr >= m || nc < 0 || nc >= n) return steps;
                    if (!vis[nr][nc]) {
                        vis[nr][nc] = true;
                        q.push({nr, nc});
                    }
                }
            }
            steps++;
        }
        return -1;
    }
};