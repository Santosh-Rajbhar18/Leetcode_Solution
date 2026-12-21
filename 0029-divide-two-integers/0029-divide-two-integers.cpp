#include <climits>
#include <cstdlib>

class Solution {
public:
    int divide(int dividend, int divisor) {
        // Overflow edge case: INT_MIN / -1 would be INT_MAX + 1.
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // Determine whether the final quotient should be negative.
        bool negative = (dividend < 0) ^ (divisor < 0);

        // Promote to long long so abs(INT_MIN) does not overflow.
        long long dvd = llabs(static_cast<long long>(dividend));
        long long dvs = llabs(static_cast<long long>(divisor));

        long long quotient = 0;

        while (dvd >= dvs) {
            long long temp = dvs;
            long long multiple = 1;

            // Find the largest power-of-two multiple of dvs that fits in dvd.
            while ((temp << 1) <= dvd) {
                temp <<= 1;
                multiple <<= 1;
            }

            dvd -= temp;
            quotient += multiple;
        }

        quotient = negative ? -quotient : quotient;

        if (quotient > INT_MAX) return INT_MAX;
        if (quotient < INT_MIN) return INT_MIN;
        return static_cast<int>(quotient);
    }
};