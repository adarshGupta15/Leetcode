class Solution {
public:
    int bulbSwitch(int n) {
        /*take lots of complexity
        vector<long long>a;
        for(long long i=0;i<n;i++){
            a.push_back(1);
        }
        for(long long  i=1;i<n;i+=2){
            a[i]=0;
        }
        for(long long j=3;j<=n;j++){
        for(long long i=j-1;i<n;i+=j){
            a[i]=1-a[i];
    }
    }
    long long  sum=0;
    for(long long i=0;i<n;i++){
        sum+=a[i];
    }*/
    return sqrt(n);
    }

};