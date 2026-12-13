class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 0; i<n; i = i+2){
            int temp = s[i+1] - '0';
            s[i+1] = s[i] + temp;
        }

        return s;
    }
};