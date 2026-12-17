
class Solution {
public:
    vector<int> dff(string a) {
        vector<int> diff;
        for (int i = 0; i < a.length() - 1; i++)
            diff.push_back(a[i + 1] - a[i]);
        return diff;
    }

    string oddString(vector<string>& words) {
        map<vector<int>, vector<string>> mp;
        for (auto& x : words)
            mp[dff(x)].push_back(x);
        for (auto [x, y] : mp)
            if (y.size() == 1)
                return y[0];

        return "";
    }
};
