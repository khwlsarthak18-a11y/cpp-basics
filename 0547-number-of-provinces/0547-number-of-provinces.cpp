class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        vector<int>visited(isConnected.size(),0);
         int provinces=0;
        for(int i=0;i<isConnected.size();i++){
            if(visited[i]==0){
                visited[i]=1;
                provinces++;
                queue<int>q;
                q.push(i);
                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    for(int j=0;j<isConnected.size();j++){
                        if(isConnected[node][j]==1 && visited[j]==0){
                            visited[j]=1;
                            q.push(j);
                        }
                    }
                }
            }
        }

     return provinces;
    }
};