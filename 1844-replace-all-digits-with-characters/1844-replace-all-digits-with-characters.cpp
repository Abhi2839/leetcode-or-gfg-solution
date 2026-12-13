class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for (int i = 0; s.length() > i; i++) {
            if (s[i] >= '0' && s[i] <= '9')
                ans += char(s[i - 1] + (s[i] - '0'));
            else
                ans += s[i];
        }
        return ans;
    }
};