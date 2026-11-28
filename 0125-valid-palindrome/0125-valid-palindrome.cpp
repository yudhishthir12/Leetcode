class Solution {
public:
    bool isPalindrome(string s) {
     
        for(int i=0;i<s.length();i++){
            if(isalnum(s[i])){
                  s[i]=tolower(s[i]);
            }
            else{
                s.erase(i,1);
                i--;
            }
        }
        int left=0;
        int right=s.length()-1;
        while(left<right){
            if(s[left]!=s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;

    }
};