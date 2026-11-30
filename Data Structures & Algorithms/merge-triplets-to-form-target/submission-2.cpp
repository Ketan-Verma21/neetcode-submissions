class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int n=triplets.size();
        int maxia=0, maxib=0,maxic=0;
        for(int i=0;i<n;i++){
            if(triplets[i]==target){
                return true;
            }
            if(triplets[i][0]<= target[0] && triplets[i][1]<= target[1] && triplets[i][2]<= target[2]){
                maxia= max(maxia, triplets[i][0]== target[0]? 1:0);
                maxib= max(maxib,triplets[i][1]== target[1]? 1:0);
                maxic= max(maxic,triplets[i][2]== target[2]? 1:0);
            }
        }
        if(maxia && maxib && maxic){
            return true;
        }
        return false;

    }
};
