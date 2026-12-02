class Solution:
    def longestCommonPrefix(self, strs: List[str]) -> str:
        strs.sort(key= lambda x: len(x))

        res = ""

        for i,v in enumerate(strs[0]):

            for word in strs:
                if word[i] != v: return res

            res+=v

        return res

 





