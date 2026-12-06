class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        long long n = nums.size();
        long long totalPairs = n * (n - 1) / 2;
        long long goodPairs = 0;

        unordered_map<long long, long long> freq;

        for (long long i = 0; i < n; i++) {
            long long key = (long long)nums[i] - i;

            goodPairs += freq[key];
            freq[key]++;
        }

        return totalPairs - goodPairs;
    }
};