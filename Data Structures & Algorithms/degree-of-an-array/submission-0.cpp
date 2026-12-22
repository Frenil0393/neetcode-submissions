class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> freq, first, last;
        int degree = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int x = nums[i];

            if (freq[x] == 0) {
                first[x] = i;
            }

            freq[x]++;
            last[x] = i;

            degree = max(degree, freq[x]);
        }

        int ans = n;

        for (auto& p : freq) {
            int x = p.first;

            if (p.second == degree) {
                ans = min(ans, last[x] - first[x] + 1);
            }
        }

        return ans;
    }
};