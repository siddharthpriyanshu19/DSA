// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long low = 1;
        long long high = n;
        long long mid = -1;
        while(low<=high){
            mid = (low+high)/2;
            if(isBadVersion(mid)){
                if(isBadVersion(mid-1)==false){
                    return mid;
                }
                else{
                    high = mid-1;

                }

            }
            else if(isBadVersion(mid)==false){
                low = mid+1;
            }
        }
        return (mid/1LL);
    }
};