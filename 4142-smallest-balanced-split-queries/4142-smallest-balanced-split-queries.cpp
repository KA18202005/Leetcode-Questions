class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        vector<int> fst(26, -1), lst(26), ind;
        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';
            if (fst[c] < 0) fst[c] = i;
            lst[c] = i;
        }
        for (int c = 0; c < 26; c++)
            if (fst[c] >= 0) ind.push_back(fst[c]), ind.push_back(lst[c]);
        sort(ind.begin(), ind.end());
        unordered_map<string, int> memo;
        vector<int> res;
        for (auto& q : queries) {
            if (!memo.count(q)) memo[q] = solve(s, ind, q);
            res.push_back(memo[q]);
        }
        return res;
    }

    int solve(string& s, vector<int>& ind, string& q) {
        vector<int> idx;
        for (int i : ind)
            if (q[0] <= s[i] && s[i] <= q[1])
                idx.push_back(i);
        int k = idx.size() / 2;
        if (k == 0) return 0;
        return idx[k - 1] < idx[k] ? idx[k - 1] : -1;
    }
};