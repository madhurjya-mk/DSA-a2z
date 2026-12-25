#include <bits/stdc++.h>
using namespace std;

int count(int n) {
    if (n == 0) return 1;
    n = abs(n);
    int cnt = 0;
    while (n > 0) {
        // the no of times it is divisible by 10 until 0
        // is the no of digits it has
        cnt = cnt + 1;
        n = n / 10;
    }
    return cnt;
}
