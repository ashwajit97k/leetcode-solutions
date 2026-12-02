class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matA, int x) {
        
            int rows = matA.size();
    int cols = matA[0].size();

    int start = 0,end = rows*cols-1,mid;
    int row_index,col_index;

    while(start<= end)
    {
        mid = start + (end - start)/2;
        
        row_index = mid / cols;
        col_index = mid % cols;

        if(matA[row_index][col_index] == x)
        {
            return 1;
        }

        else if(matA[row_index][col_index] > x)
        {
            end = mid - 1;
        }

        else
        {
            start = mid + 1;
        }
    }

    return 0;
    }
};