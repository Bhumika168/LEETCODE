class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> firstnode = edges[0];
        int f1 = firstnode[0], f2 = firstnode[1];

        vector<int> secondnode = edges[1];
        int s1 = secondnode[0], s2 = secondnode[1];

        return f1 == s1 || f1 == s2 ? f1 : f2;
    }
};