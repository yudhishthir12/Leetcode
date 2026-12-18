class Solution {
public:
    int jump(vector<int>& nums) {
        int jump=0;
        int currend=0;
        int far=0;
        for(int i=0;i<=nums.size()-1;i++){
            far=max(far,i+nums[i]);
            if(currend==nums.size()-1){
                  return jump;
            }
            if(i==currend){
                jump++;
                currend=far;
            }
            
        }
        return jump;
    }
};