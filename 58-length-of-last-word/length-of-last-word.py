class Solution:
    def lengthOfLastWord(self, s: str) -> int:
        i = len(s) - 1
        if s[i] != ' ':
            while i >= 0 and s[i] != ' ':
                i -= 1
            return len(s) - 1 - i
        else:
            while i >= 0 and s[i] == ' ':
                i -= 1
            k = i
            while i >= 0 and s[i] != ' ':
                i -= 1
            return k - i
