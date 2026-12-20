class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int> st;
        int ans = 0;
        for(int x : nums) {
            if(st.count(x)) ans++;
            st.insert(x);
        }
        return ans;
    }
};