// name: std::_Pop_heap_hole_by_index  // src: GUESS (confidence: high) (moves the hole down to a leaf, then the value up from there)
// Puts `value` into a heap of 8-byte items that has a hole at index `hole`. First the larger child moves up into the hole
// until it reaches the bottom; then the value climbs from there to its place.
extern "C" void sub_14012bd30(long long* items, long long hole, long long count, const long long* value, bool (*isLess)(long long, long long)) {
    const long long top = hole;
    const long long lastWithTwoChildren = (count - 1) >> 1;
    while (hole < lastWithTwoChildren) {
        long long child = 2 * hole + 2;
        if (isLess(items[child], items[child - 1]))
            --child;
        items[hole] = items[child];
        hole = child;
    }
    bool hasSingleChild = count % 2 == 0;
    if (hole == lastWithTwoChildren && hasSingleChild) {
        items[hole] = items[count - 1];
        hole = count - 1;
    }

    while (top < hole) {
        long long parent = (hole - 1) >> 1;
        if (!isLess(items[parent], *value))
            break;
        items[hole] = items[parent];
        hole = parent;
    }
    items[hole] = *value;
}
