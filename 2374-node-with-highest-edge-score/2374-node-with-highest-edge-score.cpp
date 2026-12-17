class Solution {
public:

    int edgeScore(vector<int>& edges) {
        int n = edges.size();
        vector<long long> indegree(n, 0);

        for(int i=0;i<n;i++){
            indegree[edges[i]]+=i;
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