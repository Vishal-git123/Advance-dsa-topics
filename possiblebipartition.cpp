class Solution {
public:
   bool dfs(vector<vector<int>>& graph, int currnode,
             vector<int>& visited, int currcolor) {

        visited[currnode] = currcolor;

        for (auto& it : graph[currnode]) {

            if (visited[it] == visited[currnode]) {
                return false;
            }

            if (visited[it] == -1) {

                int change = 1 - currcolor;

                if (dfs(graph, it, visited, change) == false) {
                    return false;
                }
            }
        }

        return true;
    }

    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
         vector<vector<int>>adj(n+1);
         vector<int>visited(n+1,-1);
         for(auto&it : dislikes){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
           
         }
         for(int i = 0; i<n;i++){
            if(visited[i] == -1){
               if( dfs(adj,i,visited,1) == false){
                   return false;
               }
            }
         }

         return true;
    }
};