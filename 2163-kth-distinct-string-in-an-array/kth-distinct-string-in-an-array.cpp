class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        vector<string>b;
        unordered_map<string,int>freq;
        for(int i=0;i<n;i++){
            freq[arr[i]]++;
        }
        for(int i=0;i<n;i++){
            if(freq[arr[i]]==1){
                b.push_back(arr[i]);
            }
        }
        if(k<=b.size()){
        return b[k-1];
        }
        return "";
    }
    
};