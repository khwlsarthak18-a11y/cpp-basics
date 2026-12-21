class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        int count = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1' && visited[i][j] == 0) {
                    queue<pair<int, int>> q;
                    q.push({i, j});
                    visited[i][j]=1;
                    count++;
                    while(!q.empty()){
                        pair<int,int>node=q.front();
                        q.pop();
                        int row =node.first;
                        int col=node.second;
                        for(int k=0;k<4;k++){
                            int newRow=row+dr[k];
                            int newCol=col+dc[k];
                            if(newRow>=0 && newRow<n && newCol>=0 && newCol<m && visited[newRow][newCol]==0 && grid[newRow][newCol]=='1'){
                                visited[newRow][newCol]=1;
                                q.push({newRow,newCol});
                            }
                        }
                    }
                    
                }
            }
        }
        return count;
    }
};