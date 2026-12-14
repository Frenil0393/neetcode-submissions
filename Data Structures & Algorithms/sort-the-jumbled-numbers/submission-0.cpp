class Solution {
public:
    int getMappedValue(int num, vector<int>& mapping) {
        if (num == 0) return mapping[0];

        long long mapped = 0;
        long long place = 1;

        while (num > 0) {
            int digit = num % 10;
            mapped += 1LL * mapping[digit] * place;
            place *= 10;
            num /= 10;
        }

        return (int)mapped;
    }

    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums) {
        vector<pair<int, int>> v;

        for (int i = 0; i < nums.size(); i++) {
            v.push_back({getMappedValue(nums[i], mapping), i});
        }

        stable_sort(nums.begin(), nums.end(), [&](int a, int b) {
            return getMappedValue(a, mapping) < getMappedValue(b, mapping);
        });

        return nums;
    }
};