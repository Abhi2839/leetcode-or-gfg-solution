class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<int> temp(101, 0);
        for (auto x : bulbs)
            temp[x]++;
        for (int i = 0; i < (int)temp.size(); i++) {
            if (temp[i] % 2)
                ans.push_back(i);
        }
        return ans;
    }
};