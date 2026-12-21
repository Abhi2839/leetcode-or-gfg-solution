class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        for (int i = 0; i < nums.size(); i++) {
            double max = 0;
            double min = 100;
            for (int j = i; j < nums.size(); j++) {
                if (nums[j] > max)
                    max = nums[j];
                if (nums[j] < min)
                    min = nums[j];
                ans += max / min;
            }
        }
        return ans;
    }
};