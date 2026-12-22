class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        long long ans = 0;
        for(int i = 0; i < n; i++) {
            if(i > 0 && nums[i] == nums[i - 1]) cnt++;
            else cnt = 1;
            ans += cnt;
        }
        return ans;
    }
};