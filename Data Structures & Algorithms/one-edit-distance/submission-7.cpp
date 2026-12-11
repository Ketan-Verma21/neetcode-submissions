class Solution {
public:
    bool isOneEditDistance(string s, string t) {
        if(s.length()> t.length()){
            swap(s,t);
        }
        if(t.length()-s.length()>1){
            return false;
        }
        int i=0,j=0;
        int n=s.length(), m= t.length();
        while(i<n && j<m){
            if(s[i]!=t[j]){
                return s.substr(i+1)== t.substr(j+1) || s.substr(i)==t.substr(j+1);
            }
            i++;j++;
        }
        return n+1==m;
    }
};
