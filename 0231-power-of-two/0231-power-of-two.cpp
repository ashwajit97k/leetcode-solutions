class Solution {
public:
    bool isPowerOfTwo(int x) {
        
          if(x < 1)
    {
        return 0;
    }
    while(x > 1)
    {
        if(x % 2 )
        {
            return 0;

        }
        
        x/=2;
    }

    return 1;
        
        
    }
};