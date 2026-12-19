class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string p=words[0];
        bool temp=false;
        if(p==s) temp=true;
        for(int i=1;i<n;i++){
            p=p+words[i];
            if(p==s)  temp=true; 
        }
        return temp;
    }
};