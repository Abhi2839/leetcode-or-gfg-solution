class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26, 0);
        for (char ch : s)
            mp[ch - 'a']++;

        priority_queue<int, vector<int>, greater<int>> pq;
        for (int x : mp) {
            if (x == 0)
                continue;
            pq.push(x);
            if (pq.size() > k)
                pq.pop();
        }

        int ans = 0;
        while (!pq.empty()) {
            ans += pq.top();
            pq.pop();
        }

        return s.size() - ans;
    }
};