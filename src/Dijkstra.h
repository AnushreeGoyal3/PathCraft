#pragma once

#include <vector>
#include "Graph.h"

struct PathResult {
    std::vector<int> distance;
    std::vector<int> parent;
};

class Dijkstra {
public:
    static PathResult shortestPath(
        const Graph& graph,
        int source
    );

    static std::vector<int> reconstructPath(
        int destination,
        const std::vector<int>& parent
    );
};