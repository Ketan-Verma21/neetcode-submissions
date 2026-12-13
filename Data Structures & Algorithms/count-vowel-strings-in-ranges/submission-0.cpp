class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int n= words.size();
        vector<int> v(n,0);
        set<char> s={'a','e','i','o','u'};
        for(int i=0;i<n;i++){
            int m= words[i].size();
            if((s.find(words[i][0])!= s.end()) && (s.find(words[i][m-1])!= s.end())){
                v[i]++;
            }
        }
        for(int i=1;i<n;i++){
            v[i]+=v[i-1];
            
        }
        vector<int> ans;
        for(int i=0;i<queries.size();i++){
            int a= queries[i][0];
            int b= queries[i][1];
            int diff;
            if(a==0){
                diff=0;
            }
            else{
                diff=v[a-1];
            }
            ans.push_back(v[b]-diff);
        }
        return ans;
    }
};