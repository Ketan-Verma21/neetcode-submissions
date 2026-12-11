class Solution {
public:
    bool isAnagram(string s, string t) {
      vector<int> a(26,0);
      for(int i=0;i<s.length();i++){
        a[s[i]-'a']++;
      }
      for(int i=0;i<t.length();i++){
        a[t[i]-'a']--;
      }
      for(int i:a){
        if(i!=0) return false;
      }
      return true;
    }
};
