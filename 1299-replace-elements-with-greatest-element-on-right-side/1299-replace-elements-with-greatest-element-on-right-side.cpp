class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        vector<int>ans;
        int max=INT_MIN;
        if(n==1) return {-1};
         ans.push_back(-1);
        for(int i=n-1; i>0; i--){
            if(arr[i]>max){
                max=arr[i];
                ans.push_back(arr[i]);
            }
            else{
                ans.push_back(max);
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};