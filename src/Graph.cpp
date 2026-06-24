#include "Graph.h"

Graph::Graph(int vertices)
{
    V = vertices;
    adj.resize(V);
}

void Graph::addEdge(
    int u,
    int v,
    int weight)
{
    adj[u].push_back({v, weight});
}

const std::vector<
std::pair<int,int>>&
Graph::getNeighbors(int node) const
{
    return adj[node];
}

int Graph::getVertices() const
{
    return V;
}