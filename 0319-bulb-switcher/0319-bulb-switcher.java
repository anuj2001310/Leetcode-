class Solution {
    public int bulbSwitch(int n) {
        if (n == 0 || n == 1)
            return n;
        int l = 1, h = n;
        while (l <= h) {
            long mid = l + ((h - l) >> 1);
            long val = mid * mid;
            if (val <= n)
                l = (int) mid + 1;
            else
                h = (int) mid - 1;
        }
        return h;

    }
}