class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int>freq;
        for(int i=0;i<n;i++){
                 freq[s[i]]++;
        }
        if(freq.size()<=k) return 0;
        vector<int>v;
        for(auto it:freq){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        int remove=v.size()-k;
        int ans=0;
        for(int i=0;i<remove;i++){
            ans+=v[i];
        }
       return ans;
    }
};