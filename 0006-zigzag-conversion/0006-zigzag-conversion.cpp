class Solution {
public:
    string convert(string s, int n) {
        string ans = "";
        if (1 >= n)
            return s;
        vector<string> v(n);
        int row = 0;
        int d = 1;
        for (auto x : s) {
            v[row].push_back(x);
            if (row == 0)
                d = 1;
            else if (row == n - 1)
                d = -1;
            row += d;
        }
        for (auto x : v)
            ans += x;
        return ans;
    }
};

//