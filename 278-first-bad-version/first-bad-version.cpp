 // The API isBadVersion is defined for you.
// bool isBadVersion(int version);
class Solution {
public:
    int firstBadVersion(int n) {
        int result;
        int low = 1;
        int high = n;
        while(low<=high){
            int mid = high - (high - low)/2;
            if(isBadVersion(mid) == true){
                result = mid;
                high = mid - 1;
            }
            else if(isBadVersion(mid) == false){
                low = mid+1;
            }
        }
        return result;
    }
};