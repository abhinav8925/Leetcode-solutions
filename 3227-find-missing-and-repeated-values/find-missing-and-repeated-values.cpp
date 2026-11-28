class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        int N = n * n;

        long long gsum = 0;
        long long gsqsum = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                gsum += grid[i][j];
                gsqsum += 1LL * grid[i][j] * grid[i][j];
            }
        }

        long long sum = 1LL * N * (N + 1) / 2;
        long long sqsum = 1LL * N * (N + 1) * (2 * N + 1) / 6;

        long long sqdiff = gsqsum - sqsum;
        long long diff = gsum - sum;

        int a = (sqdiff / diff + diff) / 2;
        int b = (sqdiff / diff - diff) / 2;

        return {a, b};
    }
};