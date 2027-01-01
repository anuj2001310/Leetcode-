
class Solution {
    class DSU {
        vector<int> parent;
        vector<int> rank;

    public:
        DSU(int n) {
            parent.resize(n);
            rank.resize(n, 0);

            for (int i = 0; i < n; i++)
                parent[i] = i;
        }

        int find(int x) {
            if (parent[x] == x)
                return x;

            return parent[x] = find(parent[x]);
        }

        void Union(int x, int y) {
            int parent_x = find(x);
            int parent_y = find(y);

            if (parent_x == parent_y)
                return;

            if (rank[parent_x] > rank[parent_y])
                parent[parent_y] = parent_x;

            else if (rank[parent_x] < rank[parent_y])
                parent[parent_x] = parent_y;

            else {
                parent[parent_y] = parent_x;
                rank[parent_x]++;
            }
        }
    };

public:
    bool equationsPossible(vector<string>& equations) {
        DSU dsu(26);

        // First process all equality equations.
        for (auto& s : equations) {
            if (s[1] == '=') {
                dsu.Union(s[0] - 'a', s[3] - 'a');
            }
        }

        // Then process all inequality equations.
        for (auto& s : equations) {
            if (s[1] == '!') {
                int x = dsu.find(s[0] - 'a');
                int y = dsu.find(s[3] - 'a');

                if (x == y)
                    return false;
            }
        }

        return true;
    }
};
