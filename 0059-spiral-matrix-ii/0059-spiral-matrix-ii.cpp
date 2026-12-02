class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {

           vector<vector<int> >matA(n,vector<int>(n,0));

    int rows = n;
    int cols = n;
    int num = 1;

    int top = 0,right = cols - 1,bottom = rows - 1,left = 0;
    while(left<= right && top <= bottom)
 {
    for(int j = left; j <=right;j++)
    {
        matA[top][j] = num;
        num++;
    }
    top++;

    for(int i = top;i<=bottom ;i++)
    {
         matA[i][right] = num;
         num++;
    }
    right--;

    if(right >= left)
    {
    for(int j = right;j>=left;j--)
    {
        matA[bottom][j] = num;
        num++;
    }
    bottom--;
}
    if(bottom >= left)
    {
    for(int i = bottom; i >= top;i--)
    {
        matA[i][left] = num;
        num++;       
    }
    left++;
}
}
return matA;
        
    }
};