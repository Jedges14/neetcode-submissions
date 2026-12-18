class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        stored = {}

        for i,v  in enumerate(nums):
            comp = target - v

            if comp in stored:
                return [stored[comp],i]

            stored[v] = i
        return []