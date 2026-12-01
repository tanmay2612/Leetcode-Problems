class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (isupper(s[i])) {
                s[i] += 32;
            }
        }
        int i = 0;
        int j = n - 1;
        while (i < j) {
            if(isalnum(s[i]) && isalnum(s[j]) && s[i]!=s[j]){
                return false;
            }
            else if(!isalnum(s[i])){
                i++;
            }
            else if(!isalnum(s[j])){
                j--;
            }
            else{
                i++;
                j--;
            }
        }
        return true;
    }
};