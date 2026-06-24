#pragma once

#include <vector>

class Graph {
private:
    int V;

    std::vector<
        std::vector<std::pair<int,int>>
    > adj;

public:

    Graph(int vertices);

    void addEdge(
        int u,
        int v,
        int weight
    );

    const std::vector<
        std::pair<int,int>
    >& getNeighbors(int node) const;

    int getVertices() const;
};