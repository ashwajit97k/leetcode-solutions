class Solution {
public:
    string longestPrefix(string s) {
        
               int n = s.size();
       
        vector<int>lps(n,0);
        
        int pre = 0,suf = 1;
        
        while(suf<n)
        {
            // Match
            if(s[pre] == s[suf])
            {
                lps[suf] = pre + 1;
                suf++;
                pre++;
            }
            
            // not matched
            else
            {
                if(pre == 0)
                {
                    lps[suf] = 0;
                    suf++;
                }
                
                else
                {
                    pre = lps[pre - 1];
                }
            }
        }
        
        string ans = "";
        for(int i = 0;i<lps[n-1];i++)
        {
            ans+=s[i];
        }

        return ans;
    }
};