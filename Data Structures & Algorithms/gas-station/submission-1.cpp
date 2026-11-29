class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n= gas.size();
        vector<int> diff;
        int maxi=0;
        for(int i=0;i<n;i++){
            int x= gas[i]-cost[i];
            diff.push_back(x);
        }
        int ans=0;
        for(int x:diff){
            ans+=x;
        }
        int index=-1;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            if(sum<0){
                index=-1;
                sum=0;
            }
            else if(sum>=0 && index==-1){
                index=i;
            }
        }
        if(ans<0) return -1;
        return index;
    }
};
