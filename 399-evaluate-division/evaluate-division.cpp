class Solution {
public:
    double dfs(string src, string dest,
               unordered_map<string, vector<pair<string, double>>>& adj,
               unordered_set<string>& vis) {

        if (src == dest) return 1.0;

        vis.insert(src);

        for (auto it : adj[src]) {
            string next = it.first;
            double wt = it.second;

            if (vis.find(next) == vis.end()) {
                double ans = dfs(next, dest, adj, vis);

                if (ans != -1.0) {
                    return wt * ans;
                }
            }
        }

        return -1.0;
    }

    vector<double> calcEquation(
        vector<vector<string>>& equations,
        vector<double>& values,
        vector<vector<string>>& queries) {

        unordered_map<string, vector<pair<string, double>>> adj;

        // Build graph
        for (int i = 0; i < equations.size(); i++) {
            string a = equations[i][0];
            string b = equations[i][1];

            adj[a].push_back({b, values[i]});
            adj[b].push_back({a, 1.0 / values[i]});
        }

        vector<double> result;

        // Process queries
        for (auto q : queries) {
            string a = q[0];
            string b = q[1];

            if (adj.find(a) == adj.end() ||
                adj.find(b) == adj.end()) {
                result.push_back(-1.0);
            }
            else {
                unordered_set<string> vis;
                result.push_back(dfs(a, b, adj, vis));
            }
        }

        return result;
    }
};