#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> lightsOn(n + 1);
        for (int i = 0; i < n; i++) {
            if (!lights[i])
                continue;
            int left = max(0, i - lights[i]), right = min(n, i + lights[i] + 1);
            lightsOn[left]++;
            lightsOn[right]--;
        }

        int ans = 0, currLights = 0;
        for (int i = 0; i < n; i++) {
            currLights += lightsOn[i];
            if (!currLights) {
                ans++;
                currLights++;
                lightsOn[min(n, i + 3)]--;
            }                
        }

        return ans;
    }
};

int main() {
    return 0;
}