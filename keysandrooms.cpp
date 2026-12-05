class Solution {
public:
  void solve(int i, vector<vector<int>>&row,vector<bool>&visited){
         visited[i] = true;
         for(auto&it : row[i]){
            if(!visited[it]){
                solve(it,row,visited);
            }
         }
  }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool>visited(n,false);

        solve(0,rooms,visited);
        for(int i = 0; i<n;i++){
            if(visited[i] == false){
                return false;
            }
        }
        return true;

        
    }
};
