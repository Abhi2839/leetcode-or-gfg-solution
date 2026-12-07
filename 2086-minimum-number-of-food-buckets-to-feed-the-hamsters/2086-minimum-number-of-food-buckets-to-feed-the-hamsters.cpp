class Solution {
public:
    int minimumBuckets(string s) {
        int ans = 0;
        int n = s.size();
        for (int i = 0; n > i; i++) {
            if (s[i] == 'H') {
                if ((i > 0 and s[i - 1] == 'x') or
                    (n > i + 1 and s[i + 1] == 'x'))
                    continue;

                if (n > i + 1 and s[i + 1] == '.') {
                    s[i + 1] = 'x';
                    ans++;
                } else if (i > 0 and s[i - 1] == '.') {
                    s[i - 1] = 'x';
                    ans++;
                } else
                    return -1;
            }
        }
        return ans;
    }
};