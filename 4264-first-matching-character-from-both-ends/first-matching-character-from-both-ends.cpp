class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i=0;i<s.size();i++){
            if(s[s.size()-1-i]==s[i]) return i;
        }
        return -1;
    }
};