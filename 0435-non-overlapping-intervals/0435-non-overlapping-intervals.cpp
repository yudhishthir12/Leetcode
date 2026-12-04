class Solution {
public:
    static bool cmp(vector<int>& a,vector<int>& b){
        return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if(intervals.size()==0){
            return 0;
        }
        sort(intervals.begin(),intervals.end(),cmp);
        int removed=0;
        int lastend=intervals[0][1];
      
       
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<lastend){
                removed++;
            }
            else{
                lastend=intervals[i][1];
            }
        }
        return removed;
    }
};