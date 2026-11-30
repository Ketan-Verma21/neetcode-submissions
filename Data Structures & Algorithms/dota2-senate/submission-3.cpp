class Solution {
public:
    char opp(char c){
        if(c=='R'){
            return 'D';
        }
        else return 'R';
    }
    string win(char c){
        if(c=='R'){
            return "Radiant";
        }
        else return "Dire";
    }
    string predictPartyVictory(string senate) {
        int n=senate.length();
        queue<int> r,d;
        for(int i=0;i<n;i++){
            if(senate[i]=='R') r.push(i);
            else d.push(i);
        }

        while(!r.empty() && !d.empty()){
            int a= r.front(); r.pop();
            int b= d.front(); d.pop();
            if(a<b){
                r.push(a+n);
            }
            else{
                d.push(b+n);
            }
        }
        if(r.empty()){
            return win('D');
        }
        else{return win('R');}
        
    }
};
