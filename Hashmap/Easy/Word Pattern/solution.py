class Solution:
    def wordPattern(self, pattern: str, s: str) -> bool:
        l=s.split()
        if len(pattern)!=len(l):
            return False
        d1={}
        d2={}
        for i in range(len(pattern)):
            key1=pattern[i]
            value1=l[i]
            key2=l[i]
            value2=pattern[i]
            if key1 in d1 and d1[key1]!=value1:
                return False
            if key2 in d2 and d2[key2]!=value2:
                return False    
            d1[key1]=value1
            d2[key2]=value2
        return True        
        