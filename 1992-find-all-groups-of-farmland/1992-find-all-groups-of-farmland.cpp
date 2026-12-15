
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1) {
                    int r = i, c = j;

                    // Find right boundary
                    while(c < n && land[i][c] == 1)
                        c++;

                    // Find bottom boundary
                    while(r < m && land[r][j] == 1)
                        r++;

                    ans.push_back({i, j, r-1, c-1});

                    // Mark the entire rectangle as visited
                    for(int x = i; x < r; x++) {
                        for(int y = j; y < c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};
