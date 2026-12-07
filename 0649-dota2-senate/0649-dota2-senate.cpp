class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> r,d;
        int n=senate.size();
        for(int i=0;i<senate.size();i++){
            if(senate[i]=='R'){
                r.push(i);
            }
            else{
                d.push(i);
            }
        }
        while(!r.empty()&&!d.empty()){
            int radiant=r.front();
            int dire=d.front();
            r.pop();
            d.pop();
            if(radiant<dire){
                r.push(radiant+n);
            }
            else{
                d.push(dire+n);
            }
        }
        if(!d.empty()){
            return "Dire";
        }
        return "Radiant";

    }
};