
class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {

        int n = grid.size();

        queue<pair<int,int>> q;

        int land = 0;

        // Insert all land cells
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == 1){
                    q.push({i,j});
                    land++;
                }
            }
        }

        // No land or no water
        if(land == 0 || land == n*n){
            return -1;
        }

        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        int dist = -1;

        while(!q.empty()){

            int size = q.size();

            dist++;

            while(size--){

                auto [r,c] = q.front();
                q.pop();

                for(int k = 0; k < 4; k++){

                    int nr = r + drow[k];
                    int nc = c + dcol[k];

                    if(nr >= 0 && nr < n &&
                       nc >= 0 && nc < n &&
                       grid[nr][nc] == 0){

                        grid[nr][nc] = 1;

                        q.push({nr,nc});
                    }
                }
            }
        }

        return dist;
    }
};
