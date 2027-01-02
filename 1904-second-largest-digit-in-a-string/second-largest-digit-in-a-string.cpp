class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(auto x:s){
            if(x>='0' and x<='9') st.insert(x-'0');
        }
        if(st.empty()) return -1;
        int b=*st.rbegin();
        st.erase(b);
        if(st.empty()) return -1;
        return *st.rbegin();
    }
};