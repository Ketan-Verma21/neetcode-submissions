/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        int maxi=0;
        for(Interval it:intervals){
            maxi= max(maxi, it.end);
        }
        // cout<<maxi<<endl;
        vector<int> v(maxi+1,0);
        for(Interval it:intervals){
            v[it.start]++;
            v[it.end]--;
        }
        for(int i=1;i<v.size();i++){
            v[i]=v[i-1]+v[i];
        }
        for(int i=0;i<v.size();i++){
            if(v[i]>1) return false;
        }
        return true;
    }
};
