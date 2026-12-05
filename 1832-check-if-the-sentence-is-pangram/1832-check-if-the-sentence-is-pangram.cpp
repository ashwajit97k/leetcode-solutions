class Solution {
public:
    bool checkIfPangram(string s) {
        
            vector<long long>freq(26,0);
    int n = freq.size();

    int index = 0;
    while(s[index] != '\0')
    {
        freq[s[index] - 'a']++;
        index++;
    }

    // checking that all the a to z char is present or not
    for(int i = 0; i < n;i++)
    {
        if(freq[i] == 0)
        {
            return false;
        }
    }

    return true;
    }
};