class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans = "";
        unordered_map<string, int> mp;
        for (auto x : arr) {
            mp[x]++;
        }
        int j = 1;
        for (auto x : arr) {
            if (mp[x] == 1 and j == k)
                return x;
            else if (mp[x] == 1)
                j++;
        }
        return "";
    }
};