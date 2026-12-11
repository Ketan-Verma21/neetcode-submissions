class Solution {
public:
    bool isDecomposable(string s) {
        s.push_back('#');
        multiset<pair<char,int>> mp;
        int pairs=0;
        int prev =-1;
        for(int i=0;i<s.length()-1;i++){
            if(s[i+1]!=s[i]){
                int len = i-prev;
                if (len % 3 == 1) return false;
                if (len % 3 == 2) pairs++;
                prev=i;
            }
        }
        return pairs==1;
        
    }
};
