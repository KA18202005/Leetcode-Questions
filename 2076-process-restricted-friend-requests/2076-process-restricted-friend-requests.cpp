class Solution {
public:
    vector<int> parent, rankv;
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);
        if (x != y) {
            if (rankv[x] < rankv[y]) swap(x, y);
            parent[y] = x;
            if (rankv[x] == rankv[y]) rankv[x]++;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rankv.assign(n, 0);
        for (int i = 0; i < n; i++) parent[i] = i;
        vector<bool> result;
        for (auto &req : requests) {
            int u = req[0], v = req[1];
            int pu = find(u);
            int pv = find(v);
            bool ok = true;
            for (auto &res : restrictions) {
                int x = res[0], y = res[1];
                int px = find(x);
                int py = find(y);
                if ((pu == px && pv == py) || (pu == py && pv == px)) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                unite(pu, pv);
                result.push_back(true);
            }
            else result.push_back(false);
        }
        return result;
    }
};