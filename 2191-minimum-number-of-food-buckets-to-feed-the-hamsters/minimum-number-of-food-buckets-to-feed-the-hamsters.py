class Solution:
    def minimumBuckets(self, s: str) -> int:
        hamsters=list(s)
        ans=0
        for i in range(len(hamsters)):
            if(hamsters[i]=='.' or hamsters[i]=='B'):
                continue
            
            if(i-1>=0 and hamsters[i-1]=='B'):
                continue
            if(i+1<len(hamsters) and hamsters[i+1]=='.'):
                hamsters[i+1]='B'
                ans+=1
            else :
                if(i-1>=0 and hamsters[i-1]=='.'):
                    ans+=1
                else:
                    return -1
        
        return ans
        