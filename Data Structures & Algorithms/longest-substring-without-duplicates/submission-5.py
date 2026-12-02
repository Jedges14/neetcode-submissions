class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        res = 0
        l = 0
        wind = set()

        for r in range(len(s)):
            while s[r] in wind:
                wind.remove(s[l])
                l+=1
            wind.add(s[r])

            res = max(res,r-l+1)

        return res
                
