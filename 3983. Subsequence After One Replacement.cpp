#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int pass = 0, keepUp = 0, n = s.length();

        for (char c : t) {
            if (c == s[pass])
                pass++;
            pass = max(pass, keepUp + 1);
            if (c == s[keepUp])
                keepUp++;
            if (pass == n)
                return true;
        }

        return false;
    }
};

int main() {
    return 0;
}