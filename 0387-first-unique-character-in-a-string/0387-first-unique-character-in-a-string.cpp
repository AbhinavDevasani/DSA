class Solution {
public:
    int firstUniqChar(string s) {
        map<char,int> mp;
        for(int i=0;i<s.size();i++){
            if(mp.find(s[i])==mp.end()){
                mp[s[i]]=i;
            }
            else{
                mp[s[i]]=INT_MAX;
            }
        }
        int ans=INT_MAX;
        for(auto &i : mp){
            if(i.second<ans){
                ans=i.second;
            }
        }
        if(ans==INT_MAX){
            return -1;
        }
        return ans;
        
    }
};