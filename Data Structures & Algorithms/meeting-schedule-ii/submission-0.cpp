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
    int minMeetingRooms(vector<Interval>& intervals) {
        int maxi=0;
        for(Interval it:intervals){
            maxi=max(maxi, it.end);
        }
        vector<int> v(maxi+1,0);
        for(Interval it:intervals){
            v[it.start]++;
            v[it.end]--;
        }
        maxi=0;
        for(int i=1;i<v.size();i++){
            v[i]=v[i-1]+v[i];
            maxi=max(maxi,v[i]);
        }
        return maxi;

    }
};
