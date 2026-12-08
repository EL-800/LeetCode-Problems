#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int rSize = (int)nums.size(), lSize = 0;
        long long lSum = 0, rSum = 0;
        for (int i : nums)
            rSum += i;
        int n = rSize, ansInd = 0;
        long long ansDiff = LLONG_MAX;
        for (int i = 0; i < n; i++) {
            lSize++;
            rSize--;
            lSum += nums[i];
            rSum -= nums[i];
            long long currDiff;
            if (rSize)
                currDiff = abs(lSum / lSize - rSum / rSize);
            else
                currDiff = lSum / lSize;
            if (currDiff < ansDiff) {
                ansDiff = currDiff;
                ansInd = i;
            }
        }
        return ansInd;
    }
};

int main() {
    return 0;
}