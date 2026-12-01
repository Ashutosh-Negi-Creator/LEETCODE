class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<int> dr = {-1,0,1,0};
        vector<int> dc = {0,1,0,-1};
        deque<vector<int>> q;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n));
        // traverse the grid and push rotten oranges coordinates in the queue
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 2){
                    vis[i][j] = true;
                    q.push_back({i,j,0}); 
                }
            }
        }
        int max_time = 0;
        while(!q.empty()){
            vector<int> curr = q.front();
            int r = curr[0];
            int c = curr[1];
            int t = curr[2];
            max_time = max(max_time,t);
            q.pop_front();
            for(int i=0;i<4;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                int nt = t + 1;
                if(nr >= 0 && nc >= 0 && nr < m && nc < n && grid[nr][nc] == 1 && !vis[nr][nc]){
                    vis[nr][nc] = true;
                    grid[nr][nc] = 2;
                    q.push_back({nr,nc,nt});
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1) return -1;
            }
        }
        return max_time;
    }
};