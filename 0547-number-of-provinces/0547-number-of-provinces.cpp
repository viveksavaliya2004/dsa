class Solution {
public:
    void dfs(int start ,vector<vector<int>>&adj ,vector<int>&vi){
        vi[start] = 1;

        for(int i=0;i<adj[start].size();i++){
            int nbr = adj[start][i];
            if(!vi[nbr]){
                dfs(nbr, adj , vi);
            }
        }

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>>adj(n);

        for(int i=0;i<n;i++){
            for(int j=0;j<isConnected[i].size();j++){
                if(isConnected[i][j]){
                    adj[i].push_back(j);
                }   
            }
        }

        vector<int>vi(n,0);
        int count = 0;
        for(int i=0;i<n;i++){
            if(!vi[i]){
                dfs(i , adj , vi);
                count++;
            }
        }
        return count;
    }
};