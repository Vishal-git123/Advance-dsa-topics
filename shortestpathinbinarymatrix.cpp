class Solution {
public:
int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1,  0,  1,-1, 1,-1, 0, 1};

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int N = grid.size();
        int steps = 1;
        if(grid[0][0] == 1 || grid[N-1][N-1] == 1){
             return -1;
        }
        queue<pair<int,int>>q;
        q.push({0,0});
        grid[0][0] = 1;
        while(!q.empty()){
            int  n = q.size();
            while(n--){
                int  row = q.front().first;
                int col = q.front().second;
                q.pop();
                if(row  == N-1 && col == N-1){
                    return steps;
                }
                for(int k = 0; k<8; k++){
                   

                        int new_i =  row + dx[k];
                        int new_j = col + dy[k];
                        if(new_i >= 0 && new_i < N && new_j >= 0 && new_j < N && grid[new_i][new_j] == 0){
                            q.push({new_i,new_j});
                            grid[new_i][new_j] = 1;
                        }
                        
                    
                }
            }
            steps++;
        }

        return  -1;


        
    }
};