#include <iostream>
#include <vector>
using namespace std;

int lower_bound_idx(const vector<int>& a, int target) {
    int l = 0, r = (int)a.size();
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (a[mid] < target) l = mid + 1;
        else r = mid;
    }
    return l;
}

int gcd_val(int a, int b) {
    return b == 0 ? a : gcd_val(b, a % b);
}
