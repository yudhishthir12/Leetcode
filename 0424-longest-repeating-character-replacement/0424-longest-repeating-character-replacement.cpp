class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26,0);
        int left=0;
        int maxifreq=0;
        int maxlen=0;

        for(int right=0;right<s.length();right++){
          freq[s[right]-'A']++;
          maxifreq=max(maxifreq,freq[s[right]-'A']);
          while(right-left+1-maxifreq>k){
                   freq[s[left]-'A']--;
                   left++;
          }
          if(right-left+1-maxifreq<=k){
          maxlen=max(maxlen,right-left+1);
          }
           
        }
        return maxlen;
    }
};