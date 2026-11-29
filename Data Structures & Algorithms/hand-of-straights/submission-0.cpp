class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n=hand.size();
        if(n%groupSize) return false;
        priority_queue<int,vector<int>,greater<int>> pq;
        unordered_map<int,int> mp;
        for(int i=0;i<hand.size();i++){
            mp[hand[i]]++;
        }
        for(auto it:mp){
            pq.push(it.first);
        }
        while(!pq.empty()){
            int top=pq.top();
            for(int i=top;i<top+groupSize;i++){
                if(mp.count(i)== 0){
                    return false;
                }
                mp[i]--;
                if(mp[i]==0){
                    mp.erase(i);
                    if(i!=pq.top()){ return false;}
                    pq.pop();
                }
            }
        }
        return true;
    }
};
