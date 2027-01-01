// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long s = 0;
        long long e = n;
        long long fb=n;
        while (s <= e) {
            long long mid = (s + e) / 2;
            if (isBadVersion(mid)) {
                fb=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return fb;
    }
};