class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>last;
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(last.count(nums[i])){
                count++;
            }
            last[nums[i]]=i;
        }
        return count;
    }
};