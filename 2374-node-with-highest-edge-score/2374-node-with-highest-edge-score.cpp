class Solution {
public:

    int edgeScore(vector<int>& edges) {
        int n = edges.size();
        vector<long long> indegree(n, 0);

        vector<vector<int>> adj(n);
        for(int i=0;i<n;i++){
            adj[i].push_back(edges[i]);
        }

        for(int i=0;i<n;i++){
            for(auto neigh: adj[i]){
                indegree[neigh]+= i;
            }
        }

        long long maxi = -1;
        int res = -1;

        for(int i=0;i<n;i++){
            if(indegree[i]> maxi){
                maxi=  indegree[i];
                res= i;
            }
        }

        return res;
    }
};