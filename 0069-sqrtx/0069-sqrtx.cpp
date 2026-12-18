class Solution {
public:
    int mySqrt(int x) {
        int target=x;
        int start=0, end=target, ans=-1;
        while(start<=end){
            long long int mid=start+(end-start)/2;
            long long int product=mid*mid;
            if(product==target) return mid;
            if(product>target){
               end=mid-1;
            }
            if(product<target){
                ans=mid;
                start=mid+1;
            }
        }
        return ans;
    }
};