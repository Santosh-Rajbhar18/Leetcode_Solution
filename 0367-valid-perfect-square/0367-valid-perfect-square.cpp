class Solution {
public:
    bool isPerfectSquare(int num) {
        int target=num;
        int start=0, end=target;
        while(start<=end){
            long long int mid=start+(end-start)/2;
            long long int product=mid*mid;
            if(product==target) return true;
            if(product>target) end=mid-1;
            else{
                start=mid+1;
            }
        }
        return false;
        
    }
};