class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size(),m=land[0].size();
        vector<vector<int>> a;
        unordered_set<int> st;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j] and !st.count(1000*i+j)){
                    int k=i,l=j;
                    while(l<m and land[i][l]) l++;
                    while(k<n and land[k][j]) k++;
                    a.push_back({i,j,k-1,l-1});
                    for(int a=i;a<k;a++){
                        for(int b=j;b<l;b++){
                            st.insert(1000*a+b);
                        }
                    }
                }
            }
        }
        return a;
    }
};