class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);

        //Existing bulbs ka coverage kaesae kar sakte hain 
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }
        int sum=0;
        int ans=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            if(sum==0){
                ans++;
                // New Bulbs cover i,i+1,i+2
                sum++;
                diff[min(n,i+3)]--;
            }
        }
        return ans;
    }
};