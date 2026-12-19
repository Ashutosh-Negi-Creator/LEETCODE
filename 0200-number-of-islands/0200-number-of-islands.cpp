class Solution {
public:
    vector<int> dr = {-1,0,1,0};  // 4 ways from an element in the grid , row coordinates
    vector<int> dc = {0,1,0,-1}; // col coordinates
    void BFS(int row,int col,vector<vector<char>>& grid,vector<vector<bool>> &vis,int m,int n){
        deque<vector<int>> q;
        q.push_back({row,col});
        vis[row][col] = true;
        while(!q.empty()){
            vector<int> curr = q.front();
            q.pop_front();
            int r = curr[0];
            int c = curr[1];
            for(int i=0;i<4;i++){
                int newRow = r + dr[i];
                int newCol = c + dc[i];
                if(newRow >= 0 && newRow < m && newCol >=0 && newCol < n && grid[newRow][newCol] == '1' && vis[newRow][newCol] == false){
                    q.push_back({newRow,newCol});
                    vis[newRow][newCol] = true;
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        int component = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(vis[i][j] == false){
                    if(grid[i][j] == '1'){
                        BFS(i,j,grid,vis,m,n);
                        component++;  //component = total islands
                    }
                }
            }
        }
        return component;
    }
};