class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxEl1=0,maxEl2=0;
        for(int num : nums){
            long long temp=abs(1LL*num);
            if(temp>maxEl1){
                maxEl2=maxEl1;
                maxEl1=temp;
            }
            else if(temp>maxEl2){
                maxEl2=temp;
            }
        }
        return maxEl1*maxEl2*100000LL;
    }
};