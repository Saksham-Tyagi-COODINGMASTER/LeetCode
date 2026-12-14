class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.length() - 1;
        if (s[i] != ' ') {
            while (i >= 0 && s[i] != ' ') {
                i--;
            }
            return s.length() - 1 - i;
        } else {
            while (i >= 0 && s[i] == ' ') {
                i--;
            }
            int k = i;
            while (i >= 0 && s[i] != ' ') {
                i--;
            }
            return k - i;
        }
    }
};
