class Solution {
public:
    bool judgeCircle(string moves) {
        int u = 0, l = 0;
        for (auto x : moves) {
            if (x == 'U')
                u++;
            else if (x == 'D')
                u--;
            else if (x == 'L')
                l++;
            else
                l--;
        }
        u = abs(u);
        l = abs(l);
        return u == 0 and l == 0;
    }
};