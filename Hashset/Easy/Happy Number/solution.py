class Solution:
    def isHappy(self, n: int) -> bool:
        s=set()
        while(n!=1):
            if n in s: 
                return False
            s.add(n)    
            x=n
            n=0
            while(x):
                rem=x%10
                n+=rem**2
                x//=10
        return True        


        