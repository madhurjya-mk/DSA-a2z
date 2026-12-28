#include <iostream>
#include <cmath>
#include <cstdlib>
class Solution {
  public:
    bool armstrongNumber(int n) {
        if (n < 0) return false;
        if (n == 0) return true;

        int dup = n;
        int digits = (int)(log10(n) + 1);
        long long sum = 0;

        while (n > 0) {
            int Ld = n % 10;
            n = n / 10;

            long long p = 1;
            for (int i = 0; i < digits; i++) {
                p *= Ld;
            }
            sum += p;
        }

        return (dup == sum);
    }
};