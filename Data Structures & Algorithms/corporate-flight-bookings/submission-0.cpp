class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n, 0);

        for (auto& b : bookings) {
            int l = b[0] - 1;
            int r = b[1] - 1;
            int seats = b[2];

            ans[l] += seats;

            if (r + 1 < n) {
                ans[r + 1] -= seats;
            }
        }

        for (int i = 1; i < n; i++) {
            ans[i] += ans[i - 1];
        }

        return ans;
    }
};