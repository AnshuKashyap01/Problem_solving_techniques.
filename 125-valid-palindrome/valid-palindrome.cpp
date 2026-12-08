class Solution {
public:
    bool isPalindrome(string s) {
        string  n="";
        for(int i = 0 ; i<s.size() ; i++){
            if(isalnum(s[i])){
                n.push_back(tolower(s[i]));
            }

        }
        string  t=n;
        reverse(t.begin(),t.end());
        return t==n;

    }
};