class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> mp;
        mp[nums[0]] = 0;
        for (int i = 1; i < n; i++) {
            int diff = target - nums[i];
            if (mp.find(diff) != mp.end()) {
                return {mp[diff], i};
            } else {
                mp[nums[i]] = i;
            }
        }
        return {0, 0};
    }
};