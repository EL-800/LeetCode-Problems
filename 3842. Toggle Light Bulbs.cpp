#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> mask;
        for (int bulb : bulbs) 
            mask[bulb].flip();
        
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (mask.test(i))
                ans.push_back(i);
        }

        return ans;
    }
};

int main() {
    return 0;
}