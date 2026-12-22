class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> cnt(26, 0);
        for(char c : word) cnt[c - 'a']++;
        int ans = 0;
        for(int i = 0; i < chars.size(); i++) {
            ans += min(cnt[chars[i] - 'a'], limits[i]);
        }
        return ans;
    }
};