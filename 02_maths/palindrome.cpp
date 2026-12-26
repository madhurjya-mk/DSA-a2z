#include <iostream>
#include <cmath>
#include <cstdlib>
class Solution {
  public:
    bool isPalindrome(int n) {
        n = abs(n);
        long long revNum = 0;
        int dup = n;

        while (n > 0) {
            int lastDigit = n % 10;
            n = n / 10;
            revNum = (revNum * 10) + lastDigit;
        }

        return (dup == revNum);
    }
};
