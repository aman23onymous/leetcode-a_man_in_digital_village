class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        for(auto x:s){
            if(st.size()){
                int y=st.top();
                if(y==(x-'a'+1)%26 or y==(x-'a'+25)%26) st.pop();
                else st.push(x-'a');
            }
            else st.push(x-'a');
        }
        string ans="";
        while(st.size()){
            ans.push_back(char(st.top() + 'a'));
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};