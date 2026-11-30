class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;
        int n = strs.size();

        for (int i = 0; i < n; i++) {

            string temp = strs[i];
            sort(temp.begin(),temp.end());
       
            // if(mp.find(temp)!=mp.end()){
            //     mp[temp].push_back(strs[i]);
            // }
            // else{
            //     vector<string> ans;
            //     ans.push_back(strs[i]);
            //     mp[temp]=ans;
            // }

            mp[temp].push_back(strs[i]);

        }
        vector<vector<string>> Final;
        for(auto &it : mp){
            Final.push_back(it.second);
        }
        return Final;
    }
};