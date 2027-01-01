// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        //linear search->TLE  ->>Binary search
       /* for(long long i=1;i<=n;i++){
            if(isBadVersion(i)==true){
                return i;
            }
        }
        return 1;*/

        int low=1,high=n;
        while(low<high){
            int mid=low+(high-low)/2;
            if(isBadVersion(mid)){
                high=mid;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};