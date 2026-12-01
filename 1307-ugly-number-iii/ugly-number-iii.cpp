class Solution {
public:
    long long lcm(long long x,long long y){
        return x/__gcd(x,y)*y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=lcm(a,b),ac=lcm(a,c),bc=lcm(b,c),abc=lcm(ab,c);
        long long l=1;
        long long h=2000000000;
        while(l<h){
            long long mid=l+(h-l)/2;
            long long cnt=mid/a+mid/b+mid/c-mid/ab-mid/ac-mid/bc+mid/abc;
            if(cnt>=n){
                h=mid;
            }else{
                l=mid+1;
            }
        }
        return l;
    }
};