class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int ma = 0;

        for(int i = 0; i < words.size(); i++) {
            for(int j = 0; j < words[i].length(); j++) {

                if(ma >= s.length() || words[i][j] != s[ma]) {
                    return false;
                }

                ma++;
            }

            if(ma == s.length()) {
                return true;
            }
        }

        return false;
    }
};