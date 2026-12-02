class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char, int> mp;
        int maxSize = 0;
        int j = 0;
        for (int i = 0; i < n; i++) {
            if (mp.find(s[i]) == mp.end()) {
                mp[s[i]]++;
            } else {
                mp[s[i]]++;
                while (mp[s[i]] > 1) {
                    mp[s[j]]--;
                    j++;
                }
            }
            int curr = i - j + 1;
            maxSize = max(curr, maxSize);
        }

        return maxSize;
    }
};