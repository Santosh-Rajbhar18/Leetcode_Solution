class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int lo = 0, hi = nums.size() - 1;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (mid % 2 == 1) mid--;          // make mid the first index of a pair
            if (nums[mid] == nums[mid + 1]) {
                lo = mid + 2;                  // pair intact, single is to the right
            } else {
                hi = mid;                      // pair broken, single is at mid or left
            }
        }
        return nums[lo];
    }
};