class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int count = 0;
        int m = grid.size();
        int n = grid[0].size();

        for(int i = 0; i < m; i++) {
            int l = 0;
            int r = n - 1;
            int ans = n;

            while(l <= r) {
                int mid = l + (r-l)/2;

                if(grid[i][mid] < 0) {
                    ans = mid;
                    r = mid - 1;
                }
                else {
                    l = mid + 1;
                }
            }

            count += (n - ans);
        }

        return count;
    }
};