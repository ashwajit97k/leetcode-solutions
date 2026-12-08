class Solution {
public:
    int lengthOfLongestSubstring(string s) {

            // taking a vector of size 256 --> Q ki koi bhi char aa sakta hai aur uska count maintain karne ke liye kuch hona chahiye
    vector<bool>count(256,0);
    
    // point karne ke liye variable aur len ke liye
    int first = 0,second = 0,len = 0,n = s.size();
    
    while(second < n)
    {
        while(count[s[second]])
        {
            count[s[first]] = 0;
            first++;
        }

        count[s[second]] = 1;
        len = max(len,second-first + 1);
        second++;
    }

    return len;
        
    }
};