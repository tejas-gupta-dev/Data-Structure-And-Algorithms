// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int j=1,k=n;
        while(j<k){
            int mid = j+(k-j)/2;
            if(isBadVersion(mid)){
                k=mid;
            }
            else{
                j=mid+1;
            }

        }
        return j;
    }
};