class Solution {
public:
    vector<int> dr = {-1,0,1,0};
    vector<int> dc = {0,1,0,-1};
    void BFS(int i,int j,vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        deque<vector<int>> q;
        q.push_back({i,j});
        grid[i][j] = 0;
        while(!q.empty()){
            vector<int> curr = q.front();
            int r = curr[0];
            int c = curr[1];
            q.pop_front();
            for(int i=0;i<4;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1){
                    grid[nr][nc] = 0;
                    q.push_back({nr,nc});
                }
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        for(int i=0;i<m;i++){
            if(grid[i][0] == 1){
                BFS(i,0,grid);
            }
            if(grid[i][n-1] == 1) BFS(i,n-1,grid);
        }
        for(int j=0;j<n;j++){
            if(grid[0][j] == 1){
                BFS(0,j,grid);
            }
            if(grid[m-1][j] == 1) BFS(m-1,j,grid);
        }
        int count = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1) count++;
            }
        }
        return count;
    }
};