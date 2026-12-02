#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<string> grid;
vector<vector<bool>> visited;

void dfs(int i, int j) {

    if(i < 0 || i >= n || j < 0 || j >= m)
        return;

    if(grid[i][j] == '#' || visited[i][j])
        return;

    visited[i][j] = true;

    dfs(i + 1, j);
    dfs(i - 1, j);
    dfs(i, j + 1);
    dfs(i, j - 1);
}

int main() {

    cin >> n >> m;

    grid.resize(n);
    visited.assign(n, vector<bool>(m, false));

    for(int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    int ans = 0;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {

            if(grid[i][j] == '.' && !visited[i][j]) {
                ans++;
                dfs(i, j);
            }
        }
    }

    cout << ans << endl;

    return 0;
}