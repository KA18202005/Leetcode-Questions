class Solution {
private:
    int rev(int num) {
        int r = 0;
        while (num > 0) {
            r = r * 10 + num % 10;
            num /= 10;
        }
        return r;
    }

public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(int x : nums) st.insert(x);
        for(int x : st) {
            if(st.find(rev(x)) == st.end()) return x;
        }
        return -1;
    }
};