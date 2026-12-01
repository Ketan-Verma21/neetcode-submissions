class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<vector<int>> ans;
        vector<int> temp;
        int maxi=-1e9;
        set<int> s;
        for(int i=0;i<n;i++){
            maxi=max(maxi,intervals[i][1]);
            s.insert(intervals[i][0]);
            s.insert(intervals[i][1]);
        }
        vector<int> gg(maxi+1,0);
        for(int i=0;i<n;i++){
            gg[intervals[i][0]]++;
            gg[intervals[i][1]]--;
        }
        // for(int i=1;i<gg.size();i++){
        //     gg[i]=gg[i]+gg[i-1];
        // }
        int x=0;
        bool number_found =0 , zero_found=1;
        for(int i=0;i<gg.size();i++){
            x+=gg[i];
            if(x!=0 && !number_found){
                number_found= 1;
                zero_found=0;
                temp.push_back(i);
            }
            if(x==0 && !zero_found){
                number_found= 0;
                zero_found=1;
                temp.push_back(i);
                ans.push_back(temp);
                temp.clear();
            }
            if(x==0 && gg[i]==0 && s.find(i)!=s.end()){
                ans.push_back({i,i});
            }
        }
        return ans;

    }
};
