// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int lo = 1,hi = n,mid;
        int ans = -1;
        while(lo<=hi){
            mid = lo + (hi-lo)/2;
            if((isBadVersion(mid) && mid == 0) || 
                (isBadVersion(mid) && !isBadVersion(mid-1))){
                    return mid;
            }
            else if(isBadVersion(mid)){
                hi = mid - 1;
            }
            else lo = mid + 1;
        }
        return -1;
    }
};