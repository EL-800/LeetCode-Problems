#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool isBadVersion(int version) {
        return false;
    }

    int firstBadVersion(int n) {
        int left = 1, right = n;
        while (left < right) {
            long long mid = (left * 1ll + right * 1ll) / 2;
            if (isBadVersion(mid))
                right = mid;
            else
                left = mid + 1;
        }

        return left;
    }
};

int main() {
    return 0;
}