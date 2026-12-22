class Solution {
    bool koko(vector<int>&piles, int k, int h){
        long long sum=0;
        for(int i=0; i<piles.size(); i++){
            sum+=ceil(piles[i]/(double)k);
        }
        if(sum<=h) return true;
        return false;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int start=1;
        int end=*max_element(piles.begin(),piles.end());
        int ans=-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            int k=mid;
            if(koko(piles,k,h)){
                ans=k;
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return ans;
        
    }
};