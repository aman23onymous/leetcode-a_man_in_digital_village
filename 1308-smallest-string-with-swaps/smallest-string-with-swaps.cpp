class Solution {
public:
    vector<int>par;
    int fin(int i){
        return par[i]=(par[i]==i?i:fin(par[i]));
    }
    void uni(int i,int j){
        i=fin(i);
        j=fin(j);
        par[i]=j;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        for(int i=0;i<n;i++){
            par.push_back(i);
        }
        for(auto x:pairs){
            uni(x[0],x[1]);
        }
        map<int,vector<int>> adj;
        for(int i=0;i<n;i++){
            adj[fin(i)].push_back(i);
        }
        for(auto [x,y]:adj){
            string t="";
            for(int i=0;i<y.size();i++){
                t.push_back(s[y[i]]);
            }
            sort(begin(t),end(t));
            for(int i=0;i<y.size();i++){
                s[y[i]]=t[i];
            }
        }
        return s;
        
    }
};