class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> diff(n, 0);
        for(int i = 1; i < n; i++) {
            diff[i] = nums[i] - nums[i - 1];
        }
        vector<int> l(n, 1), r(n, 1);
        for(int i = 2; i < n; i++) {
            if(diff[i] == diff[i - 1]) l[i] = l[i - 1] + 1;
        }
        for(int i = n - 2; i >= 1; i--) {
            if(diff[i] == diff[i + 1]) r[i] = r[i + 1] + 1;
        }
        int ans = *max_element(l.begin() + 1, l.end()) + 1;
        for(int i = 1; i < n - 1; i++) {
            int s = diff[i] + diff[i + 1];
            int left = (i > 1 && 2 * diff[i - 1] == s) ? l[i - 1] : 0;
            int right = (i + 2 < n && 2 * diff[i + 2] == s) ? r[i + 2] : 0;
            ans = max(ans, left + 2 + right);
        }
        return min(ans, n - 1) + 1;
    }
};