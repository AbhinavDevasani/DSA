class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> st;
        for(string s : operations){
            if(s=="+"){
                st.push_back(st[st.size()-2]+st[st.size()-1]);
            }
            else if(s=="D"){
                st.push_back(st[st.size()-1]*2);
            }
            else if(s=="C"){
                st.pop_back();
            }
            else{
                st.push_back(stoi(s));
            }
        }
        int ans=0;
        for(int i : st){
            ans+=i;
        }
        return ans;
    }
};