#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {    
        int n = s.length(), m = sub.length();    
        bool transitions[128][128] = {};
        for (auto &mapping : mappings) 
            transitions[mapping[0]][mapping[1]] = true;
        
        for (int i = 0; i <= n - m; i++) {
            bool isPossible = true;
            for (int j = 0; j < m; j++) {                     
                if (s[i + j] != sub[j] && !transitions[sub[j]][s[i + j]]) {
                    isPossible = false;
                    break;
                }                
            }            

            if (isPossible)
                return true;
        }

        return false;
    }
};

int main() {
    return 0;
}