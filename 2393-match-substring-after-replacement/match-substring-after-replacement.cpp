class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<char,set<char>>mp;
        set<char> st;
        for(auto x:mappings){
            st.insert(x[1]);
            mp[x[0]].insert(x[1]);
        }
        for(int i=sub.size()-1;i<s.size();i++){
            int bl=1;
            for(int j=0;j<sub.size();j++){
                if(sub[j]==s[i+j-(sub.size()-1)] or (st.count(s[i+j-(sub.size()-1)]) and mp[sub[j]].count(s[i+j-(sub.size()-1)]))) continue;
                bl=0;
                break;
            }
            if(bl) return 1;
        }
        return 0;
    }
};