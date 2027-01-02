class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for (char x : s) {
            if (isdigit(x))
                st.insert(x - '0');
        }
        if (st.size() < 2)
            return -1;
        vector<int> ans(st.begin(), st.end());
        return ans[ans.size() - 2];
    }
};
