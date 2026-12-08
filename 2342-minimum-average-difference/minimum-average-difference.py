class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        n=len(nums)
        sm=sum(nums)
        csum=0
        cd=100000
        ans=0
        for i in range(n):
            csum+=nums[i]
            rem=sm-csum
            l=max(1,i+1)
            r=max(1,n-l)
            diff=abs((csum//l)-(rem//r))
            if(diff<cd):
                cd=diff
                ans=i
        
        return ans
        