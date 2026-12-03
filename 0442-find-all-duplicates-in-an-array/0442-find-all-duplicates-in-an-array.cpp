class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_set<int> st;
        vector<int> ans;
        for(int i : nums){
            if(st.count(i)){
                ans.push_back(i);
            }
            st.insert(i);
        }
        return ans;
    }
};