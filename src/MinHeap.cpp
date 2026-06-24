#include "MinHeap.h"

MinHeap::MinHeap() {}

void MinHeap::siftUp(int index) {

    while (index > 0) {

        int parent = (index - 1) / 2;

        if (heap[parent].distance <= heap[index].distance)
            break;

        std::swap(heap[parent], heap[index]);

        index = parent;
    }
}

void MinHeap::siftDown(int index) {

    int n = heap.size();

    while (true) {

        int smallest = index;

        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < n &&
            heap[left].distance <
            heap[smallest].distance)
        {
            smallest = left;
        }

        if (right < n &&
            heap[right].distance <
            heap[smallest].distance)
        {
            smallest = right;
        }

        if (smallest == index)
            break;

        std::swap(heap[index], heap[smallest]);

        index = smallest;
    }
}

void MinHeap::push(HeapNode node) {

    heap.push_back(node);

    siftUp(heap.size() - 1);
}

HeapNode MinHeap::pop() {

    if (heap.empty()) {
        throw std::runtime_error("Heap is empty");
    }

    HeapNode root = heap[0];

    heap[0] = heap.back();

    heap.pop_back();

    if (!heap.empty()) {
        siftDown(0);
    }

    return root;
}

HeapNode MinHeap::top() const {

    if (heap.empty()) {
        throw std::runtime_error("Heap is empty");
    }

    return heap[0];
}

bool MinHeap::empty() const {
    return heap.empty();
}

int MinHeap::size() const {
    return heap.size();
}