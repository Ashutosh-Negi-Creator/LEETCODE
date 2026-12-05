class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(color == image[sr][sc]) return image;
        int m = image.size();
        int n = image[0].size();
        vector<int> dr = {-1,0,1,0};
        vector<int> dc = {0,1,0,-1};
        int original_color = image[sr][sc];
        deque<vector<int>> q;
        q.push_back({sr,sc});
        image[sr][sc] = color;
        while(!q.empty()){
            vector<int> curr = q.front();
            q.pop_front();
            int r = curr[0];
            int c = curr[1];
            for(int i=0;i<4;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                if(nr >= 0 && nr < m && nc >=0 && nc < n && image[nr][nc] == original_color ){
                    q.push_back({nr,nc});
                    image[nr][nc] = color;
                }
            }
        }
        return image;
    }
};