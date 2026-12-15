class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();

        function<void(int, int, int&, int&)> dfs = [&](int x, int y, int& r, int &c) ->void {
            if(x < 0 || x >= n || y < 0 || y >= m || !land[x][y]) return;
            land[x][y] = 0;
            r = max(r, x);
            c = max(c, y);
            dfs(x+1, y, r, c);
            dfs(x, y+1, r, c);
            
        };

        vector<vector<int>> ans;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(land[i][j]) {
                    int r = i, c = j;
                    dfs(i, j, r, c);
                    ans.push_back({i, j, r, c});
                }
            }
        }
        return ans;
    }
};