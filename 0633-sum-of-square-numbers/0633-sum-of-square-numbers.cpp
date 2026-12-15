class Solution {
private:
    long long Sqrt(int n) {
        int l = 1, h = n;
        while (l <= h) {
            long long m = l + ((h - l) >> 1);
            long long val = m * m;
            if (val <= n)
                l = m + 1;
            else
                h = m - 1;
        }
        return h;
    }

public:
    bool judgeSquareSum(int c) {
        long long s = 0, e = Sqrt(c);
        while (s <= e) {
            long long mid = s * s + e * e;
            if (mid == c)
                return true;
            else if (mid < c)
                s++;
            else
                e--;
        }
        return false;
    }
};