class Solution {
public:
    string sortSentence(string s) {
        
            vector<string>words(10);
    int n = s.size();
    int count = 0;
    int index = 0;
    int pos;
    string temp = "";

    while(index < n)
    {
        if(s[index] == ' ')
        {
            pos = temp[temp.size() - 1] - '0';
            temp.pop_back();
            words[pos] = temp;
            temp.clear();
            count++;
        }

        else
        {
            temp+=s[index];

        }

        index++;
    }

        // Last waale word ko store karne ke liye
            pos = temp[temp.size() - 1] - '0';
            temp.pop_back();
            words[pos] = temp;
            temp.clear();
            count++;

        for(int i = 1;i<=count;i++)
        {
            temp+=words[i]+" ";
        }

        temp.pop_back();

        return temp;
    }
};