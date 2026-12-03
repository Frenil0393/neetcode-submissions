class Solution {
public:
    int sumCounts(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            unordered_set<int> s;

            for (int j = i; j < n; j++) {
                s.insert(nums[j]);
                long long distinct = s.size();
                ans += distinct * distinct;
            }
        }

        return (int)ans;
    }
};