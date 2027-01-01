// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long lo=1,hi=n,ans=-1;
        while(lo<=hi){
            int md=(lo+hi)/2;
            if(isBadVersion(md)) {hi=md-1;ans=md;}
            else lo=md+1;
        }
        return ans;
    }
};