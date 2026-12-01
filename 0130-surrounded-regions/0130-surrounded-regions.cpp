class Solution {
public:
    vector<int> dr = {-1,0,1,0};
    vector<int> dc = {0,1,0,-1};
    void BFS(int i,int j, vector<vector<char>>& board){
        int m = board.size();
        int n = board[0].size();
        deque<vector<int>> q;
        q.push_back({i,j});
        board[i][j] = '#';
        while(!q.empty()){
            vector<int> curr = q.front();
            int r = curr[0];
            int c = curr[1];
            q.pop_front();
            for(int k=0;k<4;k++){
                int nr = r + dr[k];
                int nc = c + dc[k];
                if(nr >= 0 && nc >= 0 && nr < m && nc < n && board[nr][nc] == 'O'){
                    board[nr][nc] = '#';
                    q.push_back({nr,nc});
                }
            }
        }

    }
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        // iterate only on the boundary of the board to find 'O' and mark them as '#';
        for(int i=0;i<m;i++){
            if(board[i][0] == 'O'){
                BFS(i,0,board);
            }
            if(board[i][n-1] == 'O'){
                BFS(i,n-1,board);
            }
        }
        for(int j=0;j<n;j++){
            if(board[0][j] == 'O'){
                BFS(0,j,board);
            }
            if(board[m-1][j] == 'O'){
                BFS(m-1,j,board);
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j] == 'O') board[i][j] = 'X';
                else if(board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};