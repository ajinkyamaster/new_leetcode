class Solution {
public:
    vector<long long> dijkstra(
        int src,
        vector<vector<pair<int, long long>>>& adj,
        int n
    ) {
        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        vector<long long> dist(n, LLONG_MAX);

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {
            auto [weight, node] = pq.top();
            pq.pop();

            if (weight > dist[node]) continue;

            for (auto [neigh, cost] : adj[node]) {
                long long newCost = weight + cost;

                if (newCost < dist[neigh]) {
                    dist[neigh] = newCost;
                    pq.push({newCost, neigh});
                }
            }
        }

        return dist;
    }

    vector<int> minCost(
        int n,
        vector<int>& prices,
        vector<vector<int>>& roads
    ) {
        vector<vector<pair<int, long long>>> adj1(n), adj2(n);

        // Build both graphs
        for (auto &it : roads) {
            int u = it[0];
            int v = it[1];
            long long cost = it[2];
            long long tax = it[3];

            adj1[u].push_back({v, cost});
            adj1[v].push_back({u, cost});

            adj2[u].push_back({v, cost * tax});
            adj2[v].push_back({u, cost * tax});
        }

        vector<int> ans(n, INT_MAX);

        for (int i = 0; i < n; i++) {
            // Travel empty
            vector<long long> forward = dijkstra(i, adj1, n);

            // Travel carrying apples
            vector<long long> backward = dijkstra(i, adj2, n);

            long long minTotal = LLONG_MAX;

            for (int j = 0; j < n; j++) {
                if (forward[j] == LLONG_MAX || backward[j] == LLONG_MAX) {
                    continue;
                }

                long long total = forward[j] + prices[j] + backward[j];
                minTotal = min(minTotal, total);
            }

            ans[i] = (int)minTotal;
        }

        return ans;
    }
};