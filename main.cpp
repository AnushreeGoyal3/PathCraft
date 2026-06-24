#include <iostream>
#include "src/Graph.h"

using namespace std;

int main() {

    Graph g(5);

    g.addEdge(0, 1, 10);
    g.addEdge(0, 2, 5);

    for (auto edge : g.getNeighbors(0)) {
        cout << edge.first << " "
             << edge.second << endl;
    }

    return 0;
}