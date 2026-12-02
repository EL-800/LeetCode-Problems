#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    vector<vector<int>> graph;
    vector<bool> visited;

    void DFS(string &s, string &currComp, vector<int> &inds, int node) {
        if (visited[node])
            return;
        visited[node] = 1;
        currComp += s[node];
        inds.push_back(node);
        for (int adj : graph[node])
            DFS(s, currComp, inds, adj);
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();    
        graph.assign(n, vector<int>());
        visited.assign(n, false);    

        for (auto &pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            graph[pair[1]].push_back(pair[0]);
        }

        for (int i = 0; i < n; i++) {
            if (visited[i])
                continue;
            string currComp;
            vector<int> inds;

            DFS(s, currComp, inds, i);
            sort(currComp.begin(), currComp.end());
            sort(inds.begin(), inds.end());
            
            for (int i = 0; i < inds.size(); i++)
                s[inds[i]] = currComp[i];
        }

        return s;
    }
};

int main() {
    return 0;
}