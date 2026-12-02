class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        res = [0]*26
        n = len(s)
        m = len(t)

        if m!=n: return False

        for i in range(m):
            res[ord(s[i])-ord('a')] += 1
            res[ord(t[i])-ord('a')] -= 1

        return all(i==0 for i in res)