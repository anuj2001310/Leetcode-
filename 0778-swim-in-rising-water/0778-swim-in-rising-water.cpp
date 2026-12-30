class Solution {
    vector<vector<int>> dirs = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<bool>> vis(n, vector<bool>(n, false));
        using T = tuple<int, int, int>;
        set<T> st;
        st.insert({grid[0][0], 0, 0});
        vis[0][0] = true;

        while (!st.empty()) {
            auto [t, r, c] = *st.begin();
            st.erase(st.begin());
            if (r == n - 1 && c == n - 1)
                return t;

            for (auto& dir : dirs) {
                auto nr = r + dir[0];
                auto nc = c + dir[1];

                if (nr < 0 || nr >= n || nc < 0 || nc >= n || vis[nr][nc])
                    continue;

                int new_t = max(t, grid[nr][nc]);
                st.insert({new_t, nr, nc});
                vis[nr][nc] = true;
            }
        }
        return -1;
    }
};