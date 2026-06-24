#include "Dijkstra.h"
#include "MinHeap.h"

#include <climits>
#include <algorithm>

PathResult Dijkstra::shortestPath(
    const Graph& graph,
    int source
)
{
    int V = graph.getVertices();

    std::vector<int> dist(V, INT_MAX);
    std::vector<int> parent(V, -1);

    dist[source] = 0;

    MinHeap heap;

    heap.push({source, 0});

    while (!heap.empty()) {

        HeapNode current = heap.pop();

        int u = current.vertex;
        int currentDist = current.distance;

        // Ignore stale entries
        if (currentDist > dist[u])
            continue;

        for (auto edge : graph.getNeighbors(u)) {

            int v = edge.first;
            int weight = edge.second;

            if (dist[u] != INT_MAX &&
                dist[u] + weight < dist[v])
            {
                dist[v] = dist[u] + weight;

                parent[v] = u;

                heap.push({v, dist[v]});
            }
        }
    }

    return {dist, parent};
}

std::vector<int> Dijkstra::reconstructPath(
    int destination,
    const std::vector<int>& parent
)
{
    std::vector<int> path;

    int current = destination;

    while (current != -1) {

        path.push_back(current);

        current = parent[current];
    }

    std::reverse(path.begin(), path.end());

    return path;
}