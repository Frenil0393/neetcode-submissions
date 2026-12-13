class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();

        for (int r = 0; r < m; r++) {
            for (int c = 1; c < n; c++) {
                matrix[r][c] += matrix[r][c - 1];
            }
        }

        int ans = 0;

        for (int left = 0; left < n; left++) {
            for (int right = left; right < n; right++) {
                unordered_map<int, int> freq;
                freq[0] = 1;

                int curr = 0;

                for (int row = 0; row < m; row++) {
                    curr += matrix[row][right] - (left > 0 ? matrix[row][left - 1] : 0);

                    if (freq.count(curr - target))
                        ans += freq[curr - target];

                    freq[curr]++;
                }
            }
        }

        return ans;
    }
};