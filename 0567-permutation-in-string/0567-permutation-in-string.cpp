class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        unordered_map<char, int> mp;
        for (int i = 0; i < n; i++) {
            mp[s1[i]]++;
        }
        unordered_map<char, int> tp;
        int i = 0;
        int j = n - 1;
        while (j < s2.size()) {
            bool check = false;
            for (int k = 0; k < n; k++) {
                if (s2.find(s1[k]) != string::npos) {
                    check = true;
                }
            }
            if (check) {
                for (int k = i; k <= j; k++) {
                    tp[s2[k]]++;
                }
                if (mp == tp) {
                    return true;
                } else {
                    tp.clear();
                }
            }
            i++;
            j++;
        }
        return false;
    }
};