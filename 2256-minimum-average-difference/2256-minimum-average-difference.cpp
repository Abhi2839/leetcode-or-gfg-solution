class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int mini = INT_MAX, miniInd = 0;
        long long ls = 0;
        long long rs = accumulate(nums.begin(), nums.end(), 0LL);
        for (int i = 0; i < n; i++) {
            ls += nums[i];
            rs -= nums[i];
            long long r = (i == n - 1) ? 0 : rs / (n - 1 - i);
            long long avg = abs(ls / (i + 1) - r);
            if (avg < mini) {
                mini = avg;
                miniInd = i;
            }
        }
        return miniInd;
    }
};