class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total=accumulate(nums.begin(),nums.end(),0LL);
        long long leftsum=0;
        int mini=INT_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            leftsum+=nums[i];
            long long leftavg=leftsum/(i+1);
            long long rightavg=(i==n-1)?0:(total-leftsum)/(n-i-1);
            int diff=abs(leftavg-rightavg);
            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};