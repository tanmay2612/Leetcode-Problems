class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i = 0;
        int j = 0;
        int n = nums.size();
        int mini = 0;
        int sum = 0;
        while (j < n) {
            while (j < n && sum < target) {
                sum += nums[j];
                j++;
            }
            while (i<n && sum >= target) {
                int curr = j - i;
                if (mini == 0) {
                    mini = curr;
                }
                mini = min(mini, curr);
                sum -= nums[i];
                i++;
            }
        }
        return mini;
    }
};