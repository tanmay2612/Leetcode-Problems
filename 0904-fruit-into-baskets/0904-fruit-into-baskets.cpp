class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int maxF = 0;
        unordered_map<int, int> mp;
        int i = 0;
        int j = 0;
        int maxS = 0;
        while (j < n) {
            mp[fruits[j]]++;
            maxF = max(maxF, mp[fruits[j]]);
            while (mp.size() > 2) {
                mp[fruits[i]]--;
                if (mp[fruits[i]] == 0) {
                    mp.erase(fruits[i]);
                }
                i++;
            }
            int windowS = j - i + 1;
            maxS = max(maxS, windowS);
            j++;
        }
        return maxS;
    }
};