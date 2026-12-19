class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        n = len(words)
        w = ''
        for i in range(n):
            w += words[i]
            if s == w:
                return True
            if len(w) > len(s):
                return False
        
        return False