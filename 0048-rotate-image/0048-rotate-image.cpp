class Solution {
public:
    void rotate(vector<vector<int>>& matA) {
            int rows = matA.size();
    int cols = matA[0].size();

    // transpose of matA
    for(int i = 0; i < rows;i++)
    {
        for(int j = 0; j < i;j++)
        {
           swap(matA[i][j],matA[j][i]);
        }
    }

    // swapping each row
    int start ,end;
    for(int i = 0; i < rows;i++)
    {
        start = 0,end = cols-1;
        while(start < end)
        {
            swap(matA[i][start],matA[i][end]);
            start++,end--;
        }
    }
    }
};