class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();
        sort(intervals.begin(), intervals.end());
        int global_end=intervals[0][1];
        int ans=0;
        for(int i=1;i<n;i++){
            int s= intervals[i][0];
            int e= intervals[i][1];
            if(s<global_end){
                ans++;
                global_end= min(global_end, e);
            }
            else{
                global_end=e;
            }
        }
        return ans;
    }
};
