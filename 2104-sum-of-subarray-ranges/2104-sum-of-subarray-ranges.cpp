class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            long long lo = nums[i], hi = nums[i];

            for (int j = i + 1; j < nums.size(); j++) {
                lo = min(lo, (long long)nums[j]);
                hi = max(hi, (long long)nums[j]);

                ans += hi - lo;
            }
        }

        return ans;
    }
};