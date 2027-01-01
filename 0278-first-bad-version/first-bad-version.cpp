// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left=0, right=n;
        while(left<=right){
            int mid = (right-left)/2+left;
            bool find_first_bad = isBadVersion(mid);
            if(find_first_bad){
                right = mid-1;
            } else{
                left=mid+1;
            }
        }
        return left;
    }
};