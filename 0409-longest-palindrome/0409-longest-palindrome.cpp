class Solution {
public:
    int longestPalindrome(string s) {
        
            vector<long long>lower_freq(26,0);
    vector<long long>upper_freq(26,0);
    int n = s.size();
    int long_pallindrome_length = 0;
    bool isoddOccurance = false;

    for(int i = 0; i < n;i++)
    {
        if(s[i] >= 'a' && s[i] <= 'z')
        {
            lower_freq[s[i] - 'a']++;
        }

        else
        {
            upper_freq[s[i] - 'A']++;
        }
    }

    int occurance;
    // for case
    for(int i = 0; i <26;i++)
    {
        occurance = lower_freq[i];
        if(occurance % 2 != 0)
        {
            long_pallindrome_length+=occurance - 1;
            isoddOccurance = true;
        }

        else
        {
              long_pallindrome_length+=occurance;
        }

    }

    // for uppercase
 for(int i = 0; i <26;i++)
    {
        occurance = upper_freq[i];
        if(occurance % 2 != 0)
        {
            long_pallindrome_length+=occurance - 1;
            isoddOccurance = true;
        }

        else
        {
              long_pallindrome_length+=occurance;
        }

    }

    if(isoddOccurance)
    {
        long_pallindrome_length++;
    }

    return long_pallindrome_length;
    }
};