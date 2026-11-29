class Solution {
public:
    vector<int> par;
    int fin(int i){
        return par[i]=(par[i]==i?i:fin(par[i]));
    }
    bool ade(int i,int j,vector<vector<int>>& res){
        i=fin(i);
        j=fin(j);
        vector<int> npa=par;
        par[i]=j;
        for(auto x:res){
            if(fin(x[0])==fin(x[1])){
                par=npa;
                return 0;
            }
        }
        return 1;
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& res, vector<vector<int>>& requests) {
        vector<bool> ans;
        par.resize(n);
        for(int i=0;i<n;i++) par[i]=i;
        for(auto x:requests){
            ans.push_back(ade(x[0],x[1],res));
        }
        return ans;
    }
};