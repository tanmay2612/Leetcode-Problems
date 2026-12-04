class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;
        int maxFreq = 0;
        int i = 0;
        int j = 0;
        int maxSize = 0;
        while (j < n) {
            mp[s[j]]++;
            maxFreq = max(maxFreq, mp[s[j]]);
            while  (j - i + 1 - maxFreq > k) {
                mp[s[i]]--;
                i++;
            }
            int windowSize = j - i + 1;
            maxSize = max(maxSize, windowSize);
            j++;
        }
        return maxSize;
    }
};