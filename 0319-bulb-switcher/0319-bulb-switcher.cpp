class Solution {
public:
    int bulbSwitch(int n) {
        if (n == 0 || n == 1) return n;
        int l = 1, h = n;
        while (l <= h) {
            long long mid = l + ((h - l) >> 1);
            long long val = mid * mid;
            if (val <= n)
                l = mid + 1;
            else
                h = mid - 1;
        }
        return h;
    }
};