#include<bits/stdc++.h>
using namespace std;
using pii = pair<int, int>;
using vi = vector<int>;
typedef long long ll;
using vll = vector<ll>;
using vb = vector<bool>;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        vector<pii> adj[n + 1];

        for (auto& t : times) {
            int u = t[0];
            int v = t[1];
            int w = t[2];

            adj[u].push_back({v, w});
        }

        const ll INF = 1e18;

        vb vis(n + 1, false);
        vll dist(n + 1, INF);

        // Min heap: {distance, node}
        priority_queue<pii, vector<pii>, greater<pii>> pq;

        dist[k] = 0;
        pq.push({0, k});

        while (!pq.empty()) {
            auto [d, node] = pq.top();
            pq.pop();

            if (vis[node])
                continue;

            vis[node] = true;

            for (auto& neigh : adj[node]) {

                int neigh_node = neigh.first;
                int wt = neigh.second;

                if (dist[node] + wt < dist[neigh_node]) {

                    dist[neigh_node] = dist[node] + wt;

                    pq.push({dist[neigh_node], neigh_node});
                }
            }
        }

        ll ans = 0;

        for (int i = 1; i <= n; ++i) {

            if (dist[i] == INF)
                return -1;
            ans = max(ans, dist[i]);
        }

        return (int)ans;
    }
};
