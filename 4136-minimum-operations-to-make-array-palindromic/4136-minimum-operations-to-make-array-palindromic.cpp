class Solution {
public:
    unordered_map<int, int> parents;

    int findParent(int x) {
        if (parents.find(x) == parents.end()) return parents[x] = x;
        if (parents[x] != x) parents[x] = findParent(parents[x]);
        return parents[x];
    }

    int minOperations(vector<int>& nums) {
        parents.clear();
        int ans = 0;
        for (int i = 0; i < nums.size() / 2; i++) {
            int j = nums.size() - i - 1;
            int p1 = findParent(nums[i]);
            int p2 = findParent(nums[j]);
            if (p1 != p2) {
                ans++;
                parents[p1] = p2;
            }
        }
        return ans;
    }
};