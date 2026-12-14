class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int total=sandwiches.size();
        int cnt=0;
        for(int i=0;i<total;i++){
            bool isFound = false;
            for(int j=0;j<total;j++){
                if(students[j]==sandwiches[i]){
                    students[j]=-1;
                    isFound = true;
                    break;
                }
            }
            if(!isFound) break;
        }
        for(int i : students){
            if(i!=-1) cnt++;
        }
        return cnt;
        
    }
};