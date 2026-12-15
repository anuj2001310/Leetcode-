using pii = pair<int, int>;
using vi = vector<int>;
using vvi = vector<vi>;
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();
        vector<vector<int>> ans;
        function<pii(int, int)> dfs = [&](int x, int y) -> pii {
            if (x >= n || y >= m || land[x][y] == 0)
                return make_pair(0, 0);
            land[x][y] = 0;
            pii top = dfs(x + 1, y);
            pii bottom = dfs(x, y + 1);
            int r = max({top.first, bottom.first, x});
            int c = max({top.second, bottom.second, y});

            return make_pair(r, c);
        };
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (land[i][j] == 1) {
                    pii p = dfs(i, j);
                    ans.push_back({i, j, p.first, p.second});
                }
            }
        }
        return ans;
    }
};