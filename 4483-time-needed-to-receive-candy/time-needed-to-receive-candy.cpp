class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
       int time=0;
       int l=numAdults/4;
       int r=numChildren/8;
       int ans=0;
           if(r<l){
            return 5*r;
           }
           return 5*((numAdults+numChildren)/12);
    }
};