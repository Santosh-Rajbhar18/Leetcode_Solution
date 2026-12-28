class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        int n = nums.size();
        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 2; i++) {
            if (nums[i] > 0) break;                        // all later numbers are > 0, sum can't be 0
            if (i > 0 && nums[i] == nums[i - 1]) continue; // skip duplicate first number

            int l = i + 1, r = n - 1;
            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];
                if (sum < 0) {
                    l++;                                   // need a bigger sum
                } else if (sum > 0) {
                    r--;                                   // need a smaller sum
                } else {
                    res.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while (l < r && nums[l] == nums[l - 1]) l++; // skip duplicate left values
                    while (l < r && nums[r] == nums[r + 1]) r--; // skip duplicate right values
                }
            }
        }
        return res;
    }
};