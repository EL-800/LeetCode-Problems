#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {        
        unordered_map<char, int> uniques;
        for (char c : s)
            uniques[c]++;

        int remaining = uniques.size() - k;
        if (remaining <= 0)
            return 0;

        priority_queue<int> lowests;
        for (auto [val, count] : uniques) {
            lowests.push(count);
            if (lowests.size() > remaining) 
                lowests.pop();
        }

        int ans = 0;
        while (!lowests.empty()) {
            ans += lowests.top();
            lowests.pop();
        }

        return ans;
    }
};

int main() {
    return 0;
}