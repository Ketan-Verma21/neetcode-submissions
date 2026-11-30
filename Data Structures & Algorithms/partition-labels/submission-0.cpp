class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n=s.length();
        map<char,int> mp;
        vector<int> ans;
        int maxi=-1;
        for(int i=0;i<n;i++){
            mp[s[i]]=i;
        }
        int prev=-1;
        for(int i=0;i<n;i++){
            maxi= max(mp[s[i]],maxi);
            if(i==maxi){
                maxi=-1;
                if(ans.empty()){
                    ans.push_back(i+1);
                }
                else{
                    ans.push_back(i-prev);
                }
                prev=i;
            }
        }
        return ans;
    }
};
