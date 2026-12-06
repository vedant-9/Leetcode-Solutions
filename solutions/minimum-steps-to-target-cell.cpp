class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size(), m = grid[0].size();
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int bit[] = {1, 2, 4, 8};

        vector<vector<int>> dist(n, vector<int> (m, -1));
        queue<pair<int,int>> q;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                bool canEnter = false;
                for(int d = 0; d < 4; d++) {
                    int nr = i + dr[d], nc = j + dc[d];

                    // border cell + check if open 
                    if((nr < 0 or nr >= n or nc < 0 or nc >= m) and (grid[i][j] & bit[d])) {
                        canEnter = true;
                        break;
                    }
                }
                if(canEnter) {
                    dist[i][j] = 1;
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()) {
            auto [x,y] = q.front(); q.pop();
    
            if(x == target[0] and y == target[1]) 
                return dist[x][y];

            for(int d = 0; d < 4; d++) {
                int nx = x + dr[d], ny = y + dc[d];
                if(nx < 0 or nx >= n or ny < 0 or ny >= m) continue;
                if(dist[nx][ny] != -1) continue;
                int neigh = (d+2)%4;
                if((grid[x][y] & bit[d]) and (grid[nx][ny] & bit[neigh])) {
                    dist[nx][ny] = dist[x][y]+1;
                    q.push({nx, ny});
                }
            }
        }

        return -1;
    }
};
