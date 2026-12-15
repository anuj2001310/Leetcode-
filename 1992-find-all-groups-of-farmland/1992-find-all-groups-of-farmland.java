class Solution {
    private int[] dfs(int r, int c, int[][] land, int n, int m) {
        if (r >= n || c >= m || land[r][c] == 0)
            return new int[] { 0, 0 };

        land[r][c] = 0;
        int[] top = dfs(r + 1, c, land, n, m);
        int[] bottom = dfs(r, c + 1, land, n, m);

        int x = Math.max(r, Math.max(top[0], bottom[0]));
        int y = Math.max(c, Math.max(top[1], bottom[1]));
        return new int[] { x, y };
    }

    public int[][] findFarmland(int[][] land) {
        int n = land.length;
        int m = land[0].length;
        ArrayList<int[]> res = new ArrayList<>();

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (land[i][j] == 1) {
                    int[] p = dfs(i, j, land, n, m);
                    res.add(new int[] { i, j, p[0], p[1] });
                }
            }
        }
        int k = 0;
        int size = res.size();
        int[][] result = new int[size][];
        for (int[] mid : res)
            result[k++] = mid;
        return result;
    }
}