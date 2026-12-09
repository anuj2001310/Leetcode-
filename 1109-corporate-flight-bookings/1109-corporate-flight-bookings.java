class Solution {
    public int[] corpFlightBookings(int[][] bookings, int n) {
        int[] diff = new int[n + 1];
        int[] ans = new int[n];
        for (int[] booking : bookings) {
            int l = booking[0] - 1;
            int r = booking[1] - 1;
            int x = booking[2];
            diff[l] += x;
            diff[r + 1] -= x;
        }
        for (int i = 1; i < n + 1; i++)
            diff[i] += diff[i - 1];
        
        for (int i = 0; i < n; i++)
            ans[i] = diff[i];
        return ans;
    }
}