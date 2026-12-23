class Solution {
public:
    bool graphColoring(vector<vector<int>>& adj, int m) {
        int v = adj.size();
        vector<int> color(v, 0);

        return hehe(adj, color, 0, m, v);
    }

    int hehe(vector<vector<int>>& adj, vector<int>& color,
             int idx, int m, int v) {

        if(idx == v)
            return 1;

        for(int i = 1; i <= m; i++) {

            if(isvalid(idx, i, color, adj)) {

                color[idx] = i;

                if(hehe(adj, color, idx+1, m, v))
                    return 1;

                color[idx] = 0;
            }
        }

        return 0;
    }

    int isvalid(int idx, int i, vector<int>& color,
                vector<vector<int>>& adj) {

        for(int j = 0; j < adj[idx].size(); j++) {

            int neighbour = adj[idx][j];

            if(color[neighbour] == i)
                return 0;
        }

        return 1;
    }
};