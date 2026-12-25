// name: std::_Pop_heap_hole_by_index  // src: GUESS (confidence: high) (a step of std::sort for items that are ordered by their name)
// Fills the hole in a heap: moves the larger child up until the bottom is reached, then lets `value` rise to its place.
struct Item {
    const char* name;                   // 00
    void* value;                        // 08
};
extern "C" int CompareStrings_8ec10(const char* left, const char* right);  // 14128ec10: strcmp

static __forceinline bool IsLess(const Item& left, const Item& right) {
    return CompareStrings_8ec10(left.name, right.name) < 0;
}

// std::_Push_heap_by_index
static __forceinline void Rise(Item* items, long long hole, long long top, const Item* value) {
    for (long long parent = (hole - 1) >> 1; top < hole && IsLess(items[parent], *value); parent = (hole - 1) >> 1) {
        items[hole] = items[parent];
        hole = parent;
    }
    items[hole] = *value;
}

extern "C" void sub_141313c40(Item* items, long long hole, long long bottom, const Item* value) {
    long long top = hole;
    long long child = hole;
    long long firstLeaf = (bottom - 1) >> 1;
    while (child < firstLeaf) {
        child = 2 * child + 2;
        if (IsLess(items[child], items[child - 1]))
            --child;
        items[hole] = items[child];
        hole = child;
    }
    if (child == firstLeaf && bottom % 2 == 0) {  // the last node has only one child
        items[hole] = items[bottom - 1];
        hole = bottom - 1;
    }
    Rise(items, hole, top, value);
}
