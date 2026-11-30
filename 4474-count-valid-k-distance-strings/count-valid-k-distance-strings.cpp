class Solution {
public:
    long long mod = 1000000007;
    long long power(long long a, long long b) {
        long long ans = 1;
        while (b > 0) {
            if (b % 2 == 1) {
                ans = (ans * a) % mod;
            }
            a = (a * a) % mod;
            b = b / 2;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
        if (n < k) {
            return power(26, n);
        }
        long long first = power(26, k);
        long long second = power(25, n - k);
        return (first * second) % mod;
    }
};