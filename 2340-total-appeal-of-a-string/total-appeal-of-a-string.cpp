class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int>last(26,-1);
        long long count=0;
        /* o(n2)
        for(int i=0;i<n;i++){
            unordered_map<char,int>freq;
            for(int j=i;j<n;j++){
                freq[s[j]]++;
                count+=freq.size();
            }
        } o(n)
        */
        long long curr=0;
        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            curr+=i-last[ch];
            count+=curr;
            last[ch]=i;
        }

        return count;
    }
};