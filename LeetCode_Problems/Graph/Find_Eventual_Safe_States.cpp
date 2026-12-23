// Time limit exceeded
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        int num_nodes = graph.size();
        vector<int> safe_nodes(num_nodes, 1);

        for(int node=0; node<num_nodes; node++) {
            unordered_set<int> visited;

            if(safe_nodes[node]) {
                dfs(node, graph, visited, safe_nodes);
            }

            visited.clear();
        }

        vector<int> res;
        for(int node=0; node<num_nodes; node++) {
            if(safe_nodes[node]) {
                res.push_back(node);
            }
        }
        
        return res;
    }

    void dfs(int node, vector<vector<int>>& graph, unordered_set<int> &visited, vector<int> &safe_nodes) {
        if(safe_nodes[node] != 1 || visited.find(node) != visited.end()) {
            for(int not_safe_node : visited) {
                safe_nodes[not_safe_node] = 0;
            }

            return;
        }

        visited.insert(node);

        for(int next_node : graph[node]) {
            dfs(next_node, graph, visited, safe_nodes);
            visited.erase(next_node);
        }

        return;
    }
};
