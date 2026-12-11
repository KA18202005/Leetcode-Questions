class Solution {
public:
    int minRange(int a, int b, int c) {
        int mini = min(a, min(b, c));
        int maxi = max(a, max(b, c));
        int mid = a + b + c - mini - maxi;
        if(maxi > (mini + mid)) return mid;
        return maxi - mini;
    }
};