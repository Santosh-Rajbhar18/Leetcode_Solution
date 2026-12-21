class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int row=mat.size();
        int col=mat[0].size();
        int best=0,index=0;
        for(int i=0; i<row; i++){
            int current=0;
            for(int j=0; j<col; j++){
                if(mat[i][j]==1){
                    current++;
                }
            }
            if(current>best){
                best=current;
                index=i;
            }
        }
        return {index,best};
    }
};