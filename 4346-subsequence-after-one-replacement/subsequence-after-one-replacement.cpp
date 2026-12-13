class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m=s.size(), n=t.size();

        vector<int> pre(m+1,1e9),suf(m+1,-1);

        pre[0]=-1;
        int j=0;

        for(int i=0;i<m;i++){
            while(j<n and t[j]!=s[i]) j++;

            if(j==n) break;

            pre[i+1]=j;
            j++;
        }

        suf[m]=n;
        j=n-1;

        for(int i=m-1;i>=0;i--){
            while(j>=0 and t[j]!=s[i]) j--;

            if(j<0) break;

            suf[i]=j;
            j--;
        }

        for(int i=0;i<m;i++){
            if(pre[i]!=1e9 and suf[i+1]!=-1){
                if(pre[i]+1<suf[i+1])
                    return true;
            }
        }

        return false;
    }
};