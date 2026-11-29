#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    vector<int> parents;

    int FindParent(int u) {
        if (parents[u] == u)
            return u;
        return parents[u] = FindParent(parents[u]);
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parents.resize(n);
        for (int i = 0; i < n; i++) 
            parents[i] = i;        
        
        vector<bool> ans;
        for (auto &request : requests) {
            bool isPossible = true;
            vector<int> requestUV = {FindParent(request[0]), FindParent(request[1])};
            if (requestUV[0] > requestUV[1])
                swap(requestUV[0], requestUV[1]);
            for (auto &restriction : restrictions) {
                vector<int> restrictionUV = {FindParent(restriction[0]), FindParent(restriction[1])};
                if (restrictionUV[0] > restrictionUV[1])
                    swap(restrictionUV[0], restrictionUV[1]);
                if (requestUV == restrictionUV) {
                    isPossible = false;
                    break;
                }                    
            }

            if (isPossible) 
                parents[requestUV[1]] = requestUV[0];

            ans.push_back(isPossible);
        }

        return ans;
    }
};

int main() {
    return 0;
}