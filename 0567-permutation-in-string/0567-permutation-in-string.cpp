class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) {
            return false;
        }
        if (s1.empty()) return true;
        int n = s1.size();
        unordered_map<char, int> mp;
        for (int i = 0; i < n; i++) {
            mp[s1[i]]++;
        }
        unordered_map<char, int> tp;
        int i = 0;
        int j = n - 1;
        for (int k = i; k <= j; k++) {
            tp[s2[k]]++;
        }
        if (mp == tp) {
            return true;
        } else {
            j++;
            while (j < s2.size()) {
                tp[s2[i]]--;
                if (tp[s2[i]] == 0) {
                    tp.erase(s2[i]);
                }
                tp[s2[j]]++;
                if (mp == tp) {
                    return true;
                }
                i++;
                j++;
            }
        }
        return false;
    }
};