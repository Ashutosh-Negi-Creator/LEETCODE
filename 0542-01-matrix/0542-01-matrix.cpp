class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        vector<int> dr = {-1,0,1,0};
        vector<int> dc = {0,1,0,-1};
        deque<vector<int>> q;
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<bool>> vis (m,vector<bool>(n));
        vector<vector<int>> dis (m,vector<int>(n));
        // push coordinate of every 0 in the queue first , then apply bfs
        for(int i=0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(mat[i][j] == 0){
                    vis[i][j] = true;
                    q.push_back({i,j,0}); // push coordinates and initial step i.e 0;
                }
            }
        }
        while(!q.empty()){
            vector<int> curr = q.front();
            int r = curr[0];
            int c = curr[1];
            int step = curr[2];
            q.pop_front();
            for(int i=0;i<4;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                int ns = step + 1;
                if(nr >= 0 && nc >= 0 && nr < m && nc < n && !vis[nr][nc] && mat[nr][nc] == 1){
                    vis[nr][nc] = true;
                    q.push_back({nr,nc,ns});
                    dis[nr][nc] = ns;
                }
            }
        }
        return dis;
    }
};