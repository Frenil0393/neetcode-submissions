class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<long long, long long> mp;
        long long sum = 0, ans = LLONG_MIN;

        for (int x : nums) {
            if (!mp.count(x)) {
                mp[x] = sum;
            } else {
                mp[x] = min(mp[x], sum);
            }

            sum += x;

            if (mp.count((long long)x - k)) {
                ans = max(ans, sum - mp[(long long)x - k]);
            }

            if (mp.count((long long)x + k)) {
                ans = max(ans, sum - mp[(long long)x + k]);
            }
        }

        return ans == LLONG_MIN ? 0 : ans;
    }
};