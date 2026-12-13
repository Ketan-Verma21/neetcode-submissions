class Solution {
public:
    string customSortString(string order, string s) {
        map<char,int> mp;
        for(int i=0;i<order.size();i++){
            mp[order[i]]=i;
        }
        multiset<pair<int,char>> ss;
        int x= order.length();
        for(int i=0;i<s.length();i++){
            if(mp.count(s[i])){
                ss.insert({mp[s[i]],s[i]});
            }
            else{
                ss.insert({x++,s[i]});
            }
        }
        string ans;
        for(auto it: ss){
            ans.push_back(it.second);
        }
        return ans;

    }
};