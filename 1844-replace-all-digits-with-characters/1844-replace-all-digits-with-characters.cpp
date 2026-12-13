class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i = 0; i < n; i+=2){
            char ch = s[i];
            int digit = s[i+1] - '0';
            char newCh = ch + digit;
            s[i+1] = newCh;
        }
        return s;
    }
};