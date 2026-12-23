/*
You are given an integer n, the number of nodes in a directed graph where the nodes are labeled from 0 to n - 1. Each edge is red or blue in this graph, and there could be self-edges and parallel edges.

You are given two arrays redEdges and blueEdges where:

redEdges[i] = [ai, bi] indicates that there is a directed red edge from node ai to node bi in the graph, and
blueEdges[j] = [uj, vj] indicates that there is a directed blue edge from node uj to node vj in the graph.
Return an array answer of length n, where each answer[x] is the length of the shortest path from node 0 to node x such that the edge colors alternate along the path, or -1 if such a path does not exist.
*/

class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {

        #define NO_EDGE 0
        #define BLUE 2
        #define RED 1

        vector<vector<int>> out_red_edges(n);
        vector<vector<int>> out_blue_edges(n);
        vector<bool> visited_red(n);
        vector<bool> visited_blue(n);
        vector<int> shortest_dist(n, -1);

        // Create adjacency list
        for(vector<int> &edge : redEdges) {
            out_red_edges[edge[0]].push_back(edge[1]);
        }

        for(vector<int> &edge : blueEdges) {
            out_blue_edges[edge[0]].push_back(edge[1]);
        }

        queue<pair<int, int>> q;
        q.push(pair<int,int>{0, RED});
        q.push(pair<int,int>{0, BLUE});
        visited_red[0] = true;
        visited_blue[0] = true;
        int dist = 0;
        shortest_dist[0] = 0;
        while(!q.empty()) {
            dist++;
            int level_size = q.size();
            for(int i=0; i<level_size; i++) {
                pair<int, int> node_p = q.front();
                int next_color = node_p.second;
                int node = node_p.first;
                q.pop();

                if(next_color == RED) {
                    for(int next_node : out_red_edges[node]) {
                        if(!visited_red[next_node]) {
                            q.push(pair<int,int>{next_node, BLUE});
                            visited_red[next_node] = true;
                            if(shortest_dist[next_node] == -1 || dist < shortest_dist[next_node]) {
                                shortest_dist[next_node] = dist;
                            }
                        }
                    }
                } else {
                    for(int next_node : out_blue_edges[node]) {
                        if(!visited_blue[next_node]) {
                            q.push(pair<int,int>{next_node, RED});
                            visited_blue[next_node] = true;
                            if(shortest_dist[next_node] == -1 || dist < shortest_dist[next_node]) {
                                shortest_dist[next_node] = dist;
                            }
                        }
                    }
                }
            }
        }

        return shortest_dist;
    }
};
