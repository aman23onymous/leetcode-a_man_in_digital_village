class Solution {
public:
    int divisibleGame(vector<int>& nums) {
        int n = nums.size(), mx = max(2, *max_element(begin(nums), end(nums)));
        vector<int> b(mx + 2, 1);
        b[0] = b[1] = 0;

        long long best = LLONG_MIN;
        int bk = 2;

        for (int i = 2; i <= mx; i++) {
            if (b[i] == 0)
                continue;

            for (int j = 2 * i; j <= mx; j += i) {
                b[j] = 0;
            }

            long long x = (nums[0] % i ? -1LL * nums[0] : nums[0]);
            long long s = x, ms = x;

            for (int k = 1; k < n; k++) {
                x = (nums[k] % i ? -1LL * nums[k] : nums[k]);

                s = max(x, x + s);
                ms = max(ms, s);
            }

            if (ms > best) {
                best = ms;
                bk = i;
            }
        }

        return (best * bk % 1000000007 + 1000000007) % 1000000007;
    }
};