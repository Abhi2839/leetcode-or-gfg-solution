class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> arr = nums;
        for (int j = 0; j < k; j++) {
            for (int i = 0; i <= n - 1; i++) {
                if (i > 0 && nums[i] > nums[i - 1]) {
                    arr[i]++;
                }
                if (i < n - 1 && nums[i] <= nums[i + 1]) {
                    arr[i]--;
                }
            }
            nums = arr;
        }
        return nums;
    }
};