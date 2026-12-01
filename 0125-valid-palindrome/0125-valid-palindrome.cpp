class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        string temp="";
        for(int i=0;i<n;i++){
            if(s[i]>='a' && s[i]<='z'){
                 temp+=s[i];
            }
            if(s[i]>='A' && s[i]<='Z'){
                s[i]+=32;
                temp+=s[i];
            }
            if(s[i]>='0' && s[i]<='9'){
                temp+=s[i];
            }
            
        }
        int a=0;
        int b=temp.size()-1;
        while(a<b){
            if(temp[a]!=temp[b]){
                return false;
            }
            a++;
            b--;
        }
        return true;
    }
};