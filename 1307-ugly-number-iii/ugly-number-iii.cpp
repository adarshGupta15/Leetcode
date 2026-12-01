class Solution {
public:
    long long gcd(long long a, long long b){
        while(b){
            long long t=a%b;
            a=b;
            b=t;
        }
        return a;
    }
    long long lcm(long long a,long long b){
        return a/gcd(a,b)*b;
    }
  
      /*  vector<long long>a1;
        for(int i=1;i<=2*10e9;i++){
               if(i%a==0 || i%b==0 ||i%c==0)
               a1.push_back(i);
        }
        return a1[n-1]; */
        // Yeh bhi chaljata magar brute force too looping kii wajh sae TLE aur Memory Exceded dono dae raha hain isliye optimize karna hoga 
        long long countUgly(long long x,long long a,long long b,long long c){
        long long ab=lcm(a,b);
        long long bc=lcm(b,c);
        long long ac=lcm(a,c);
        long long abc=lcm(ab,c);

        return x/a+x/b+x/c-x/ab-x/bc-x/ac+x/abc;
    }
      int nthUglyNumber(int n, int a, int b, int c) {
        long long low=1;
        long long high=2e9;

        while(low<high){
            long long mid=low+(high-low)/2;
            if(countUgly(mid,a,b,c)>=n)
            high=mid;
            else
              low=mid+1;
        }
        return low;
      }
};