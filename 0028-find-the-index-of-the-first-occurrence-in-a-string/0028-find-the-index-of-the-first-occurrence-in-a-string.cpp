class Solution {
public:

    void findlps(vector<int> & lps,const string & s)
{
    int pre = 0,suf = 1,n = s.size();

    while(suf < n)
    {
        // matched
        if(s[pre] == s[suf])
        {
            lps[suf] = pre + 1;
            pre++,suf++;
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
}


    int strStr(string haystack, string needle) {
        

    int n = haystack.size(),m = needle.size();
    vector<int>lps(m,0);
    findlps(lps,needle);

    int first = 0,second = 0;
    while(first < n && second < m)
    {
        // char are matched
        if(haystack[first] == needle[second])
        {
            first++,second++;
        }

        // not matched
        else
        {
            if(second == 0)
            {
                first++;
            }

            else {
                second = lps[second - 1];
            }
        }
    }

    if(second == m)
    {
        return first - second;
    }

    return -1;

    }
};