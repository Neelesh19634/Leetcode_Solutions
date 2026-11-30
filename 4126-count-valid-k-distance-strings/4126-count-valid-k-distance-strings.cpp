class Solution {
    const int mod = 1e9 + 7;

public:
    int countValidStrings(int n, int k) {
        long long a = 1, b = 1;

        int freeChars = min(n, k);

        for (int i = 0; i < freeChars; i++) {
            a = (a * 26) % mod;
        }

        for (int i = 0; i < n - freeChars; i++) {
            b = (b * 25) % mod;
        }

        return (int)((a * b) % mod);
    }
};