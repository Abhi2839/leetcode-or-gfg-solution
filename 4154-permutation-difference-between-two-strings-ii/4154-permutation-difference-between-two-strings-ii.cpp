class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>>v1(26);
        vector<vector<int>>v2(26);
        int n = s.length();
        for(int i=0;i<n;i++){
            v1[s[i] - 'a'].push_back(i);
        }

        for(int j=0;j<n;j++){
            v2[t[j] - 'a'].push_back(j);
        }
        long long ans = 0;
        for(int i=0;i<26;i++){
            int l =  v1[i].size();
            for(int j=0;j<l;j++){
                ans += abs(v1[i][j] - v2[i][j]);
            }
        }
        return ans;
    }
};