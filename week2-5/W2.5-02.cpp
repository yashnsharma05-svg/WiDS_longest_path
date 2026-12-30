class Solution {
public:
    bool isPalindrome(string s) {
        string a="";
        for(int i=0;i<s.length();i++){
            if(isalnum(s[i])){
                a+=tolower(s[i]);
            }
        }
        string b="";
        for(int i=a.length()-1;i>=0;i--){
            b+=a[i];
        }
        for(int i=0;i<a.length();i++){
            if(a[i]!=b[i])return false;
        }
        return true;
    }
};
