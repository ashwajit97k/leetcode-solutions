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
            lps[suf] = pre +1;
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

int KMP_MATCH(const string&txt,const string& pat)
{
    int n =txt.size(),m = pat.size();
    vector<int>lps(m,0);
    findlps(lps,pat);

    int first = 0,second = 0;
    while(first < n && second < m)
    {
        // char are matched
        if(txt[first] == pat[second])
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
        return 1;
    }

    return 0;


}

int repeatedStringMatch(string a, string b)
{
    if(a == b)
    {
        return 1;
    }

    int repeat = 1;
    string temp = a;

    while(temp.size() < b.size())
    {
        repeat++;
        temp += a;
    }

    if(KMP_MATCH(temp, b) == 1)
    {
        return repeat;
    }

    if(KMP_MATCH(temp + a, b) == 1)
    {
        return repeat + 1;
    }

    return -1;
}
};