#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        long long curr = 0, ans = 0;
        vector<int> lastSeen(26);
        for (int i = 0; i < s.length(); i++) {
            int c = s[i] - 'a';
            curr += i + 1 - lastSeen[c];
            ans += curr;
            lastSeen[c] = i + 1;
        }

        return ans;
    }
};

int main() {
    return 0;
}