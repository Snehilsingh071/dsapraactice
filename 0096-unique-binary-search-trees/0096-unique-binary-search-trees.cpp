class Solution {
public:
    int numTrees(int n) {
        vector<int> uniquetree(n + 1, 1);
        for(int nodes = 2;nodes <= n;nodes++) {
            int total = 0;
            for(int root = 1;root <= nodes;root++) {
                total += uniquetree[root - 1] * uniquetree[nodes - root];
            }
            uniquetree[nodes] = total;
        }
        return uniquetree[n];
    }
};