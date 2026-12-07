class Solution {
public:
    string sortVowels(string s) {
        
            vector<int>upper(26,0);
    vector<int>lower(26,0);

    long long n = s.size();

    // storing the vowels in upper and lower vectors
    for(int i = 0; i < n;i++)
    {
        if(s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U')
        {
            upper[s[i] - 'A']++;
            s[i] = '#';
        }

       else if(s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' || s[i] == 'a')
        {
            lower[s[i] - 'a']++;
            s[i] = '#';
        }

    }

    string ans = "";
    char c;
    // storing the captial letters in ans
    for(int i = 0; i < 26;i++)
    {
        while ((upper[i]))
        {
            c = 'A' + i;
            ans+=c;
            upper[i]--;
        }
        
    }

    // storing the small letters in ans
     
    for(int i = 0; i < 26;i++)
    {
        while ((lower[i]))
        {
            c = 'a' + i;
            ans+=c;
            lower[i]--;
        }
    }

    // updating the string s to get the final ans
    int first = 0,second = 0,ansSize = ans.size();
    while(second < ansSize)
    {
        if(s[first] == '#')
        {
            s[first] = ans[second];
            second++;

        }

        first++;
    }

    return s;


    }
};