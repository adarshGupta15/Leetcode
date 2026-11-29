class Solution {
public:
    long long reverse(int n){
        int rev=0;
        while(n>0){
          rev=rev*10+n%10;
          n/=10;
        }
        return rev;
    };
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>freq;
        for(int i:nums){
            freq[i]++;
        }
        for(int i=0;i<n;i++){
            if(freq.contains(reverse(nums[i]))){
                continue;
            }
            else{
                return nums[i];
            }
        }
        return -1;
    }
};