class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> mp;
       for(char c: t){
        mp[c]++;
       }
        int count=t.length();
        int left=0;
        int start=0;
        int minlength=INT_MAX;
        
        for(int right=0;right<s.length();right++){
            if(mp[s[right]]>0){
                count--;
            }
            mp[s[right]]--;
            while(count==0){
                if(right-left+1<minlength){
                    minlength=right-left+1;
                    start=left;
                }
                mp[s[left]]++;
                if(mp[s[left]]>0){
                    count++;
                }
                left++;
            }
        }
        if(minlength==INT_MAX){
            return "";
        }
        return s.substr(start,minlength);
    }
};