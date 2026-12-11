class Solution {
public:
    int appendCharacters(string s, string t) {
        int i=0;
        int j=0;
        for(;i<s.length() && j<t.length();i++){
            if(s[i]==t[j]){
                j++;
            }
        }
        return t.size()-j;
    }
};