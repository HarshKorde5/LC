class Solution {
    int ROWS, COLS;
    int directions[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
    vector<vector<bool>> visit;

public:
    int closedIsland(vector<vector<int>>& grid) {
        ROWS = grid.size();
        COLS = grid[0].size();

        visit.assign(ROWS, vector<bool>(COLS, false));

        int res = 0;

        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                if (grid[i][j] == 0 && visit[i][j] == false) {
                    if (bfs(i, j, grid))
                        res++;
                }
            }
        }

        return res;
    }

private:
    bool bfs(int r, int c, vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        q.push({r, c});
        bool isClosed = true;
        visit[r][c] = true;

        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();

            for (auto& d : directions) {
                int nr = d[0] + x;
                int nc = d[1] + y;

                if (nr < 0 || nc < 0 || nr >= ROWS || nc >= COLS) {
                    isClosed = false;
                    continue;
                }

                if (grid[nr][nc] == 1 || visit[nr][nc] == true) {
                    continue;
                }

                visit[nr][nc] = true;
                q.push({nr, nc});
            }
        }

        return isClosed;
    }
};