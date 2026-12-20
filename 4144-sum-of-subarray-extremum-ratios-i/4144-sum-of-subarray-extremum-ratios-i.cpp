class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ans = 0.0;
        for(int i = 0; i < n; i++) {
            int mini = nums[i];
            int maxi = nums[i];
            for(int j = i; j < n; j++) {
                mini = min(nums[j], mini);
                maxi = max(nums[j], maxi);
                ans += (1.0 * maxi / mini);
            }
        }
        return ans;
    }
};