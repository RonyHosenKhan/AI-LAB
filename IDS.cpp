bool DFS_Limited(int node, vector<vector<int>>& graph, vector<bool>& visited, int depth, int limit) {
    if (depth > limit) return false;
    visited[node] = true;
    
    if (depth == limit) return true;
    
    for (int neighbor : graph[node]) {
        if (!visited[neighbor] && DFS_Limited(neighbor, graph, visited, depth + 1, limit))
            return true;
    }
    return false;
}

void IterativeDeepening(int start, vector<vector<int>>& graph, int maxDepth) {
    for (int depth = 0; depth <= maxDepth; ++depth) {
        vector<bool> visited(graph.size(), false);
        if (DFS_Limited(start, graph, visited, 0, depth))
            cout << "Found solution at depth " << depth << endl;
    }
}
