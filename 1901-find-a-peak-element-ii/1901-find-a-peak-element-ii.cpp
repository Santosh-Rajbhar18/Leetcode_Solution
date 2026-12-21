class Solution {
    int findMaxInd(vector<vector<int>>mat, int n, int m, int j){
        int maxi=INT_MIN;
        int idx=-1;
        for(int i=0;i<n;i++){
            if(mat[i][j]>maxi){
                maxi=mat[i][j];
                idx=i;
            }
        }
        return idx;
    }
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        int s=0,e=m-1;
        while(s<=e){
            int mid=(s+e)/2;
            int maxRow=findMaxInd(mat,n,m,mid);
            int left=mid-1>=0?mat[maxRow][mid-1]:INT_MIN;
            int right=mid+1<m?mat[maxRow][mid+1]:INT_MIN;
            if(mat[maxRow][mid]>left && mat[maxRow][mid]>right){
                return {maxRow, mid};
            }
            else if(mat[maxRow][mid]<left){
                e=mid-1;
            }
            else{
                s=mid+1;
            }

        }
        return {};

    }
};