class Solution {
public:
    long long sumAndMultiply(int n) {
        string s=to_string(n);
        string x;
        for(int i=0;i<s.size();i++){
           if(s[i]!='0') x+=s[i];
        }
        long long suma=0;
        for(int i=0;i<x.size();i++){
            suma+=x[i]-'0';
        }
        if(x.empty()) return 0;
        long long x1=stoll(x);
        return x1*suma;

    }
};