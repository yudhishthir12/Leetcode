class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atmost(nums,k)-atmost(nums,k-1);
    }
    int atmost(vector<int>& nums,int k){
        int left=0;
        int count=0;
        int sum=0;
        for(int right=0;right<nums.size();right++){
            if(nums[right]%2==0){
                sum+=0;
            }
            else{
                sum+=1;
            }
            while(sum>k){
                if(nums[left]%2==0){
                sum-=0;
            }
            else{
                sum-=1;
            }
            left++;
            }
            count+=right-left+1;
        }
        return count;
    }
};