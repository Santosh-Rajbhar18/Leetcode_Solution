class Solution {
public:
    int searchInsert(vector<int> &nums, int target)  {
        int n=nums.size();
        int s=0,e=n-1;
        int ans=1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(nums[mid]==target){
                ans=mid;
            }
             if(nums[mid]<target){
               ans=mid+1;
                s=mid+1;
            }
            else{
                ans=mid;
                e=mid-1;
            }
        }
       return ans;
    }
};