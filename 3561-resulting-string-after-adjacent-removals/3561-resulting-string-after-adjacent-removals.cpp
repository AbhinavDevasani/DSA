class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char c : s){
            if(!st.empty()&&(st.top()=='a'&&c=='z'||st.top()=='z'&&c=='a')) st.pop();
            else if(!st.empty()&&(st.top()+1==c||st.top()==c+1)) st.pop();
            else st.push(c);

        }
        if(st.empty()){
            return "";
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};