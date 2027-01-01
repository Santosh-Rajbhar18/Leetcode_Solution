class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        long long lo = 0, hi = 0;
        for (int x : nums) {
            lo = max(lo, (long long)x);
            hi += x;
        }

        long long ans = hi;
        while (lo <= hi) {
            long long mid = lo + (hi - lo) / 2;

            int parts = 1;
            long long cur = 0;
            for (int x : nums) {
                if (cur + x > mid) {
                    parts++;
                    cur = x;
                } else {
                    cur += x;
                }
            }

            if (parts <= k) {
                ans = mid;       
                hi = mid - 1;
            } else {
                lo = mid + 1;  
            }
        }
        return (int)ans;
    }
};