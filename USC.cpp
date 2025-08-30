#include <iostream>
#include <queue>
#include <vector>
#include <climits>

using namespace std;

struct Node {
    int vertex;
    int cost;
    bool operator>(const Node& other) const {
        return cost > other.cost;
    }
};

void UniformCostSearch(int start, vector<vector<pair<int, int>>>& graph) {
    priority_queue<Node, vector<Node>, greater<Node>> pq;
    vector<int> dist(graph.size(), INT_MAX);
    
    dist[start] = 0;
    pq.push({start, 0});
    
    while (!pq.empty()) {
        Node current = pq.top();
        pq.pop();
        
        for (auto& neighbor : graph[current.vertex]) {
            int v = neighbor.first;
            int weight = neighbor.second;
            
            if (dist[v] > dist[current.vertex] + weight) {
                dist[v] = dist[current.vertex] + weight;
                pq.push({v, dist[v]});
            }
        }
    }
}
