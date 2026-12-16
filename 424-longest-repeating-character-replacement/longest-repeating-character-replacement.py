from collections import defaultdict
class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        left=0
        res=0
        mp=defaultdict(int)
        for i,c in enumerate(s):
            mp[c]+=1
            if((i-left+1)-max(mp.values())>k):
                mp[s[left]]-=1
                left+=1
            res=max(res,i-left+1)
        return res
                
