class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        vector<bool> seen(nums.size(), false);

        for (int x : nums) {
            if (seen[x]) return x;   // seen before
            seen[x] = true;          // mark it
        }

        return -1;
    }
};