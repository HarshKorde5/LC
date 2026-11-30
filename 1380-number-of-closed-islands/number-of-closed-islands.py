class Solution:
    def closedIsland(self, grid: list[list[int]]) -> int:
        directions = ((-1,0),(0,1),(1,0),(0,-1))
        ROWS = len(grid)
        COLS = len(grid[0])
        res = 0
        visit = [[False] * COLS for _ in range(ROWS)]

        def dfs(r,c):
            if (r < 0 or c < 0 or r >= ROWS or c >= COLS):
                return False

            if grid[r][c] == 1 or visit[r][c]:
                return True
            
            visit[r][c] = True
    
            ret = True
            for dr,dc in directions:
                if not dfs(r + dr, c + dc):
                    ret = False

            return ret

        for r in range(ROWS):
            for c in range(COLS):
                if grid[r][c] == 0 and not visit[r][c] and dfs(r,c):
                    res += 1

        return res