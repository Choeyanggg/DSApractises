class Solution:
    def findMaxConsecutiveOnes(self, nums: list[int]) -> int:
        left=0
        res=0
        for i,num in enumerate(nums):
            if num==0:
                left=i+1
            res=max(res,i-left+1)
        return res