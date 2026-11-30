class Solution {
public:
    int rev(int x){
        int reverse=0;
        while(x!=0){
            int digit=x%10;
            reverse=reverse*10+digit;
            x=x/10;
        }
        return reverse;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        int ans=0;
        for(int i : st){
            if(st.find(rev(i))==st.end()){
                return i;
                break;
            }
        }
        return -1;
    }
};