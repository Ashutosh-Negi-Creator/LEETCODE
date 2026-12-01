class Solution {
public:
    vector<int> dr = {-1,0,1,0};
    vector<int> dc = {0,1,0,-1};

    int BFS(int i,int j,vector<vector<int>>& grid,vector<vector<bool>>& vis){
        deque<vector<int>> q;
        int m = grid.size();
        int n = grid[0].size();
        q.push_back({i,j});
        vis[i][j] = true;
        int area = 0;
        while(!q.empty()){
            vector<int> crr = q.front();
            q.pop_front();
            area++;
            int r = crr[0];
            int c = crr[1];
            for(int k=0;k<4;k++){
                int nr = r + dr[k];
                int nc = c + dc[k];
                if(nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc] && grid[nr][nc] == 1){
                    vis[nr][nc] = true;
                    q.push_back({nr,nc});
                }
            }
        }
        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int max_area = 0;
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            int area = 0;
            for(int j=0;j<n;j++){
                if(!vis[i][j] && grid[i][j] == 1){
                    area = BFS(i,j,grid,vis);
                    max_area = max(max_area,area);
                }
            }
        }
        return max_area;
    }
};