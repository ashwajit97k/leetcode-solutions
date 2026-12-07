class Solution {
public:
    string addStrings(string num1, string num2) {
        
            if(num1.size() < num2.size())
    {
        string temp;
        temp = num1;
        num1 = num2;
        num2 = temp;
        temp.clear();

    }
    long long index1 = num1.size() -1,index2 = num2.size() - 1;
    string ans = "";
    int sum = 0;
    int carry = 0;

    // adding two strings (assuming num1.size() >= num2.size()).
    while(index2 >= 0)
    {
        sum = (num1[index1] - '0') + (num2[index2] - '0') + carry;
        carry = sum/10;
        char c = '0' + sum%10;
        ans += c;

        index1--,index2--;
    }

    while(index1 >= 0)
    {
        sum = (num1[index1] - '0') + carry;
        carry = sum/10;
        char c = '0' + sum%10;
        ans += c;

        index1--;
    }

    // checking for carry == 1
    if(carry)
    {
        ans += '1';
    }

    reverse(ans.begin(),ans.end());

    return ans;
    }
};