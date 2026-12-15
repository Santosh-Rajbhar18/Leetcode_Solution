class Solution {
public:
    int singleNumber(vector<int>& nums) {
         long long ans=0;
         long long n=nums.size();
         for(long long i=0; i<n; i++){
            ans=ans^nums[i];
         }
         return ans;
        
    }
};