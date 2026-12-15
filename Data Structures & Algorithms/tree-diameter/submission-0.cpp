class Solution {
public:
    unordered_map<int,vector<int>> adj;
    using p= pair<int,int>;
    p dfs(int node, int par){
        p ans={0,node};
        for(auto it:adj[node]){
            if(it!=par){
                p gg= dfs(it,node);
                if(gg.first> ans.first){
                    ans=gg;
                }
            }
        }
        ans.first++;
        return ans;
    }
    int treeDiameter(vector<vector<int>>& edges) {
        for(auto it:edges){
            int a= it[0];
            int b= it[1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        p ff = dfs(0,-1);
        p ss = dfs(ff.second,-1);
        return ss.first-1;
    }
};
