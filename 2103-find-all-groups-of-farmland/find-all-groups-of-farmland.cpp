class Solution
{
public:
    vector<int> rows = {0, -1, 0, 1};

    vector<int> cols = {-1, 0, 1, 0};
    void dfs(int i, int j, vector<vector<int>> &grid, vector<vector<int>> &vis, int &maxI, int &maxJ)
    {   
        
        if (i >= grid.size() || j >= grid[0].size() || grid[i][j] == 0 || vis[i][j] == 1 )
            return;
        vis[i][j] = 1;
        for (int x = 0; x < 4; x++)
        {
            int newI = i + rows[x];
            int newJ = j + cols[x];
            
            dfs(newI, newJ, grid, vis, maxI, maxJ);
        }
        maxI = max(maxI, i);
        maxJ = max(maxJ, j);
    }
    vector<vector<int>> findFarmland(vector<vector<int>> &land)
    {
        vector<vector<int>> res;
        vector<vector<int>> visited(land.size(), vector<int>(land[0].size()));
        for (int i = 0; i < land.size(); i++)
        {
            for (int j = 0; j < land[0].size(); j++)
            {
                if (land[i][j] == 1 && !visited[i][j])
                {
                    int maxI = -1;
                    int maxJ = -1;
                    dfs(i, j, land, visited, maxI, maxJ);
                    res.push_back({i, j, maxI, maxJ});
                }
            }
        }
        return res;
    }
};