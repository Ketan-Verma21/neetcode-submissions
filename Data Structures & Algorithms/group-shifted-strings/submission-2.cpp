class Solution {
public:
    vector<vector<string>> groupStrings(vector<string>& strings) {
        unordered_map<string,vector<string>> mp;
        for(int i=0;i<strings.size();i++){
            string s= strings[i];
            string p="0";
            for(int j=1;j<s.length();j++){
                char a= s[j], b=s[j-1];      
                char num = 'a'+(a-b +26)%26;
                p.push_back(num);
            }
            mp[p].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
