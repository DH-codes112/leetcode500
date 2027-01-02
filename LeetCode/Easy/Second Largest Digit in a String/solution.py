class Solution:
    def secondHighest(self, s: str) -> int:
        se=set()
        for i in s:
            if i.isdigit():
                se.add(int(i))
        return sorted(se)[-2] if len(se)>=2 else -1     
