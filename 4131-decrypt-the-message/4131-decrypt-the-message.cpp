class Solution {
public:
    string decryptMessage(string s) {
        string ans = "";
        int n = s.size();
        int key = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (isdigit(s[i])) {
                long long num = 0;
                long long place = 1;
                while (i >= 0 && s[i] != '#') {
                    num += (s[i] - '0') * place;
                    place *= 10;
                    i--;
                }
                key = num % 26;
                i++;
            }
            else if (s[i] == '#') {
                i--;
                while (i >= 0 && s[i] != ' ') {
                    char dec = 'a' + (s[i] - 'a' - key + 26) % 26;
                    ans += dec;
                    i--;
                }
                i++;
            }
            else if (s[i] == ' ') {
                ans += ' ';
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};