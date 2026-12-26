class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[bulbs[i]]++;
        }
        vector<int>a;
        for(auto it:freq){
            if(it.second%2!=0) {
                a.push_back(it.first);
            }
        }
        sort(a.begin(),a.end());
        return a;
    }
};