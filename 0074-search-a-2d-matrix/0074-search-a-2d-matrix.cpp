class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        //int start=0, end=(m*n)-1;
        int row=matrix.size();
        int col=matrix[0].size();
        int start=0,end=(row*col)-1;
        while(start<=end){
            long long int mid=start+(end-start)/2;
            int rowIndex=mid/col, colIndex=mid%col;
            if(matrix[rowIndex][colIndex]==target){
                return true;
            }
            else if(matrix[rowIndex][colIndex]>target){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return false;
    }
};