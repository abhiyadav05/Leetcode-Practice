class Solution:
    def subArrayRanges(self, nums: List[int]) -> int:
        smax=[]
        smin=[]
        cmax=0
        cmin=0
        res=0
        for x in nums:
            c=1
            while smax and smax[-1][0]<=x:
                v,k=smax.pop()
                cmax-=v*k
                c+=k
            cmax+=x*c
            smax.append((x,c))
            c=1
            while smin and smin[-1][0]>=x:
                v,k=smin.pop()
                cmin-=v*k
                c+=k
            cmin+=x*c
            smin.append((x,c))
            res+=cmax-cmin
        return res