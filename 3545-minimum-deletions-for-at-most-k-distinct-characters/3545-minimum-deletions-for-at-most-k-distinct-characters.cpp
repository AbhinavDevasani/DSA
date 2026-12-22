class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int cnt=0;
        for(char c : s){
            if(freq[c-'a']==0) cnt++;
            freq[c-'a']++;
        }
        if(cnt<=k) return 0;
        sort(freq.begin(),freq.end());
        int ans=0;
        for(int i=0;i<26&&cnt>k;i++){
            if(freq[i]!=0){
                ans+=freq[i];
                cnt--;
            }
        }
        return ans;
        
    }
};