class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<int>zRow;
        vector<int>zCol;
        int rows = matrix.size();
        int cols = matrix[0].size();
        for(int i = 0; i<rows; i++)
        {
            for(int j = 0; j<cols; j++)
            {
                if(matrix[i][j]==0)
                {
                    zRow.push_back(i);
                    zCol.push_back(j);
                }
            }
        }
        
         for(int i = 0; i<zRow.size(); i++)
        {
            for(int j = 0; j<cols; j++)
            {
                matrix[zRow[i]][j]=0;
            }
        }

         for(int i = 0; i<rows; i++)
        {
            for(int j = 0; j<zCol.size(); j++)
            {
                matrix[i][zCol[j]]=0;
            }
        }

        return ;
    }
};