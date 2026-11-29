class segtree {
public:
    vector<long long> tree;

    segtree(int n) { tree.resize(4 * n + 4, 0); }

    void upd(int l, int r, int idx, int i, long long val) {
        if (l == r) {
            tree[idx] = val;
            return;
        }

        int mid = (l + r) >> 1;

        if (i <= mid) {
            upd(l, mid, 2 * idx + 1, i, val);
        } else {
            upd(mid + 1, r, 2 * idx + 2, i, val);
        }

        tree[idx] = max(tree[2 * idx + 1], tree[2 * idx + 2]);
    }

    long long query(int l, int r, int idx, int ql, int qr) {
        if (ql <= l && r <= qr) {
            return tree[idx];
        }

        if (r < ql || qr < l) {
            return 0LL;
        }

        int mid = (l + r) >> 1;

        return max(query(l, mid, 2 * idx + 1, ql, qr),
                   query(mid + 1, r, 2 * idx + 2, ql, qr));
    }
};

class Solution {
public:
    long long maxRevenue(vector<int>& pos, vector<int>& cst, int gap,
                         int boost) {
        int n = pos.size();

        auto find_index_prefix = [&](int i, int val) {
            int low = 0, high = i - 1;
            int ans = -1;

            while (low <= high) {
                int mid = (low + high) >> 1;

                if (pos[mid] <= pos[i] - val) {
                    ans = mid;
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }

            return ans;
        };

        auto find_index_suffix = [&](int i, int val) {
            int low = i + 1, high = n - 1;
            int ans = -1;

            while (low <= high) {
                int mid = (low + high) >> 1;

                if (pos[mid] >= pos[i] + val) {
                    ans = mid;
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            }

            return ans;
        };

        segtree st1(n), st2(n);

        vector<long long> pref_dp(n, 0);
        vector<long long> suff_dp(n, 0);

        long long ans = 0;

        // Prefix DP
        for (int i = 0; i < n; i++) {
            int idx = find_index_prefix(i, gap);

            long long val = (idx != -1) ? st1.query(0, n - 1, 0, 0, idx) : 0LL;
            pref_dp[i] = val + cst[i];
            ans = fmax(ans, pref_dp[i]);
            st1.upd(0, n - 1, 0, i, pref_dp[i]);
        }

        // Suffix DP
        for (int i = n - 1; i >= 0; i--) {
            int idx = find_index_suffix(i, gap);

            long long val = (idx != -1) ? st2.query(0, n - 1, 0, idx, n - 1) : 0LL;

            suff_dp[i] = val + cst[i];
            ans = fmax(ans, suff_dp[i]);
            st2.upd(0, n - 1, 0, i, suff_dp[i]);
        }

        // Try boosting every position
        for (int i = 0; i < n; i++) {
            int idx_pref = find_index_prefix(i, 2 * gap);
            int idx_suff = find_index_suffix(i, 2 * gap);

            long long left =
                (idx_pref != -1) ? st1.query(0, n - 1, 0, 0, idx_pref) : 0LL;

            long long right = (idx_suff != -1)
                                  ? st2.query(0, n - 1, 0, idx_suff, n - 1)
                                  : 0LL;

            long long candidate = 1LL * cst[i] * boost + left + right;

            ans = max(ans, candidate);
        }

        return ans;
    }
};