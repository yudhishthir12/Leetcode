class Solution {
public:
    int numberOfSubstrings(string s) {
        unordered_map<char,int> mp;
        int n=s.length();
        int left=0;
        int right=0;
        int count=0;
        while( right<n){
            mp[s[right]]++;
            while(mp.size()==3){
                count+=n-right;
                mp[s[left]]--;
                if(mp[s[left]]==0){
                    mp.erase(s[left]);
                }
                left++;
            }
            right++;
        }
        return count;
    }
};