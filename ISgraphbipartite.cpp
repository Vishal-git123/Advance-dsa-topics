// we used here 2 color concept to solve this problem by giving two color and if adjacent nodes have same color then it is not a bipartite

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

    bool isBipartite(vector<vector<int>>& graph) {

        int n = graph.size();

        vector<int> visited(n, -1);

        for (int i = 0; i < n; i++) {

            if (visited[i] == -1) {

                if (dfs(graph, i, visited, 1) == false) {
                    return false;
                }
            }
        }

        return true;
        
    }
};