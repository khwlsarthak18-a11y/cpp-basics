class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n= mat.size();
        int m=mat[0].size();
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        vector<vector<int>>ans(n,vector<int>(m,-1));
        vector<vector<int>>visited(n,vector<int>(m,0));
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                 q.push({i,j});
                 visited[i][j]=1;
                 ans[i][j]=0;
                }
            }
        }
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                pair<int,int>node=q.front();
                q.pop();
                int row=node.first;
                int col=node.second;
                for(int k=0;k<4;k++){
                    int newRow =row+dr[k];
                    int newCol =col+dc[k];
                    if (newRow >= 0 && newRow < n && newCol >= 0 && newCol < m && visited[newRow][newCol]==0){
                        visited[newRow][newCol]=1;
                        ans[newRow][newCol]=ans[row][col]+1;
                        q.push({newRow,newCol});
                    }
                }
            }
        }
        return ans;
    }
};