#include <bits/stdc++.h>
using namespace std;

int count(int n) {
    if (n == 0) return 1;
    n = abs(n);
    int cnt = (int)(log10(n) + 1);
    return cnt;
}



