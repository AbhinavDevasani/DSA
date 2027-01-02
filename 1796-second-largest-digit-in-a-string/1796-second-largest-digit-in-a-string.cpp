class Solution {
public:
    int secondHighest(string s) {
        int maxEl=0;
        int maxEl2=-1;

        for(char c : s){
            if(!isalpha(c)){
                maxEl=max(maxEl,c-'0');
            }
        }
        for(char c  : s){
            if(!isalpha(c)&&maxEl!=c-'0'){
                maxEl2=max(maxEl2,c-'0');
            }
        }
        return maxEl2;
    }
};