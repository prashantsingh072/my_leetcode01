class Solution {
public:
    long long maxProduct(vector<int>& nums) {
         sort(nums.begin(), nums.end());
        int n = nums.size();
        long long first = 0, second = 0;
        for (int x : nums) {
            long long val = abs((long long)x);
            if (val >= first) {
                second = first;
                first = val;
            }
            else if (val > second) {
                second = val;
            }
        }
        long long ans = first * second * 100000LL;
        if (n >= 4) {
            long long p1 = 1LL * nums[n-1] *
                           nums[n-2] * nums[n-3];
            long long p2 = 1LL * nums[0] *
                           nums[1] * nums[n-1];
            ans = max(ans, max(p1, p2));
        }
        return ans;
    }
};