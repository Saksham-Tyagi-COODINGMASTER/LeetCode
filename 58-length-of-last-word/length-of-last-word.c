int lengthOfLastWord(char* s) {
    int len = strlen(s);
    int i = len - 1;
    if (s[i] != ' ') {
        while (i >= 0 && s[i] != ' ') {
            i--;
        }
        return len - 1 - i;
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