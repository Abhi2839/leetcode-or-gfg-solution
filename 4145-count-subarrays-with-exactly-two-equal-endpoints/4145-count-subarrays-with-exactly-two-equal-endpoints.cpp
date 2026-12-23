class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans = 0;
        unordered_map<int, int>mp;
        for(int i = 0; i < nums.size(); i++){
            if(mp.count(nums[i]) > 0) ans++;
            mp[nums[i]] = i;
        }
        return ans; 
    }
};