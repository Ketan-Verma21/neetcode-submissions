class Solution {
public:
    string removeVowels(string s) {
        string ans="";
        set<int> ss= {0,4,8,14,20};
        for(int i=0;i<s.length();i++){
            int x= s[i]-'a';
            if(ss.find(x)==ss.end()){
                ans.push_back(s[i]);
            }
        } 
        return ans;
    }
};
