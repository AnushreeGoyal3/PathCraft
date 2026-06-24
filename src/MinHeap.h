#pragma once

#include <vector>
#include <stdexcept>

struct HeapNode {
    int vertex;
    int distance;
};

class MinHeap {
private:
    std::vector<HeapNode> heap;

    void siftUp(int index);
    void siftDown(int index);

public:
    MinHeap();

    void push(HeapNode node);

    HeapNode pop();

    HeapNode top() const;

    bool empty() const;

    int size() const;
};