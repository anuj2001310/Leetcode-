class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm<long long>(a, b), ac = lcm<long long>(a, c);
        long long bc = lcm<long long>(b, c), abc = lcm(ab, (long long)c);
        auto count = [&](long long x) {
            return x / a + x / b + x / c - x / ab - x / ac - x / bc + x / abc;
        };
        long long per_period = count(abc), m = min({a, b, c});
        long long lo =
            max(1LL, (long long)((__int128)(n - 2) * abc / per_period));
        long long hi =
            min((long long)m * n,
                (long long)((__int128)(n + 3) * abc / per_period + 1));
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            count(mid) < n ? lo = mid + 1 : hi = mid;
        }
        return lo;
    }
};