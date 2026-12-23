/*
There is a directed graph of n nodes with each node labeled from 0 to n - 1. The graph is represented by a 0-indexed 2D integer array graph where graph[i] is an integer array of nodes adjacent to node i, meaning there is an edge from node i to each node in graph[i].

A node is a terminal node if there are no outgoing edges. A node is a safe node if every possible path starting from that node leads to a terminal node (or another safe node).

Return an array containing all the safe nodes of the graph. The answer should be sorted in ascending order.
*/

class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        int N = graph.size();
        vector<vector<int>> &out_nodes = graph;
        vector<vector<int>> in_nodes(N);
        vector<int> out_degree(N);
        queue<int> safe_nodes_queue;
        vector<int> safe_nodes; // Nodes not part of cycle

        for(int node=0; node<N; node++) {

            out_degree[node] = out_nodes[node].size();

            if(out_nodes[node].size() == 0) {
                safe_nodes_queue.push(node);
                safe_nodes.push_back(node);
                continue;
            }

            for(int out_node : out_nodes[node]) {
                in_nodes[out_node].push_back(node);
            }
        }

        while(!safe_nodes_queue.empty()) {
            int safe_node = safe_nodes_queue.front();
            safe_nodes_queue.pop();

            for(int in_node : in_nodes[safe_node]) {
                out_degree[in_node] -= 1;
                if(out_degree[in_node] == 0) {
                    safe_nodes_queue.push(in_node);
                    safe_nodes.push_back(in_node);  
                }
            }
        }

        sort(safe_nodes.begin(), safe_nodes.end());

        return safe_nodes;
        
    }
};
