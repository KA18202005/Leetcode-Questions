class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int, int> mpp;
        for(char c : s) mpp[c]++;
        if(mpp.size() <= k) return 0;
        priority_queue<pair<int, char>, vector<pair<int, char>>, greater<pair<int, char>>> pq;
        for(auto [ch, freq] : mpp) {
            pq.push({freq, ch});
        }
        int ans = 0;
        while(pq.size() > k) {
            auto it = pq.top();
            pq.pop();
            ans += it.first;
        }
        return ans;
    }
};