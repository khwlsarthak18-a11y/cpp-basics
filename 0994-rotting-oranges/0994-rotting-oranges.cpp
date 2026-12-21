class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        queue<pair<int, int>> q;
        int fresh = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 2) {
                    q.push({i, j});
                } else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        int minutes = 0;

        while (!q.empty()) {

            int size = q.size();
            bool rotten = false;

            for (int i = 0; i < size; i++) {

                pair<int, int> node = q.front();
                q.pop();

                int row = node.first;
                int col = node.second;

                for (int k = 0; k < 4; k++) {

                    int newRow = row + dr[k];
                    int newCol = col + dc[k];

                    if (newRow >= 0 && newRow < n && newCol >= 0 &&
                        newCol < m) {

                        if (grid[newRow][newCol] == 1) {

                            grid[newRow][newCol] = 2;

                            fresh--;

                            q.push({newRow, newCol});

                            rotten = true;
                        }
                    }
                }
            }

            if (rotten) {
                minutes++;
            }
        }

        if (fresh > 0) {
            return -1;
        }

        return minutes;
    }
};