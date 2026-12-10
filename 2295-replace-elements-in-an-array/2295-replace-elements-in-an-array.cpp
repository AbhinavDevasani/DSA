class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int val1=operations[i][0];
            int val2=operations[i][1];
            int idx=mp[val1];
            nums[idx]=val2;
            mp.erase(val1);
            mp[val2]=idx;

        }
        return nums;
    }
};