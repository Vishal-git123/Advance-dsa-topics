//Approach this problem is simple we can solve it using both bfs or dfs approach in this problem  we have to keep this in mind if any point of time current node is equal to destination node then we have find a path exits in a graph and so we retun true other wise if queue become empty return false

class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
      
         vector<bool>visited(n,false);
         vector<vector<int>>adj(n);
         for(auto&it : edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
         }
          queue<int>q;
          q.push(source);
          visited[source] = true;
          while(!q.empty()){
            int node = q.front();
            q.pop();
            if(node == destination){
                return true;
            }
            for(auto&it : adj[node]){
                if(!visited[it]){
                    visited[it] = true;
                    q.push(it);
                }

            }

          }
        return false;
    }
};