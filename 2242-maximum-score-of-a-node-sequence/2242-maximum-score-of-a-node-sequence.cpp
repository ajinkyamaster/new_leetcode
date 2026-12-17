
class Solution {
public:
    int maximumScore(vector<int>& scores, vector<vector<int>>& edges) {

        int n = scores.size();

        vector<vector<int>> adj(n);

        // Build adjacency list
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Sort neighbors by descending score
        for (int i = 0; i < n; i++) {
            sort(adj[i].begin(), adj[i].end(), [&](int a, int b) {
                return scores[a] > scores[b];
            });

            // Keep only top 3 neighbors
            if (adj[i].size() > 3) {
                adj[i].resize(3);
            }
        }

        int ans = -1;

        // Consider every edge as the middle edge
        for (auto &e : edges) {

            int b = e[0];
            int c = e[1];

            // Choose a neighbor of b and a neighbor of c
            for (int a : adj[b]) {

                for (int d : adj[c]) {

                    // All four nodes must be distinct
                    if (a == c || a == d || b == d) {
                        continue;
                    }

                    int total = scores[a] + scores[b]
                              + scores[c] + scores[d];

                    ans = max(ans, total);
                }
            }
        }

        return ans;
    }
};
