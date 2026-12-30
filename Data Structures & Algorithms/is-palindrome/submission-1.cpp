class Solution {
public:
    bool isPalindrome(string s) {
        int j=s.length()-1;
        for(int i=0;i<j;i++){
            if(tolower(s[i])==' '){
                continue;
            }
            else if(tolower(s[j])==' '){
                --j;
                if(tolower(s[i])==tolower(s[j])){
                    j--;
                    continue;
                }
                else{
                    return false;
                }
            }
            else{
                if(tolower(s[i])==tolower(s[j])){
                    j--;
                    continue;
                }
                else{
                    return false;
                }
            }    
            
        }
        return true;
    }
};
