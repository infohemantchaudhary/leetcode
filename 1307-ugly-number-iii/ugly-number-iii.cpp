class Solution {
public:
    long long lcmCap(long long x, long long y, long long cap) {
        long long g = gcd(x, y);
        x /= g;
        if(x > cap / y)
            return cap;

        return x * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 1LL * n * min({a, b, c});
        long long cap = high + 1;
        long long ab = lcmCap(a, b, cap);
        long long bc = lcmCap(b, c, cap);
        long long ac = lcmCap(a, c, cap);
        long long abc = lcmCap(ab, c, cap);
        while(low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / bc - mid / ac
                            + mid / abc;
            if(count >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }
        return low;
    }
};