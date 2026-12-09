class Solution {
    public int[] corpFlightBookings(int[][] bookings, int n) {
        int[] diff = new int[n + 1];
        int[] ans = new int[n];
        for (int[] booking : bookings) {
            int l = booking[0];
            int r = booking[1];
            int x = booking[2];
            diff[l - 1] += x;
            diff[r] -= x;
        }
        int res = 0;
        for (int i = 0; i < n; i++) {
            res += diff[i];
            ans[i] = res;
        }
        return ans;
    }
}