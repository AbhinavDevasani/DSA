class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> prefix(nums.size());
        vector<int> suffix(nums.size());
        int prefixSum=0,suffixSum=0;
        for(int i=0;i<nums.size();i++){
            prefixSum+=nums[i];
            prefix[i]=prefixSum;
        }
        for(int i=nums.size()-1;i>=0;i--){
            suffixSum+=nums[i];
            suffix[i]=suffixSum;
        }
        for(int i=0;i<prefix.size();i++){
            if(prefix[i]==suffix[i]){
                return i;
            }
        }
        return -1;
    }
};