// name: hkAlgorithm::quickSortRecursive<hkpEntity*>  // src: GUESS (confidence: high) (Havok's quick sort with a comparison function, as in sub_140c12280: middle pivot, recursion on the left part, a loop on the right; sub_140b7cbf0 sorts entities with it)
// sub_140b7cd10: sorts the pointers lo..hi (inclusive) of an array with a "less" function.
struct hkpEntity;

extern "C" void sub_140b7cd10(hkpEntity** items /* src: GUESS (high) */, int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */,
                              bool (*less)(const hkpEntity* a, const hkpEntity* b) /* src: GUESS (high) */) {
    do {
        int i = lo;
        int j = hi;
        hkpEntity* const pivot = items[(lo + hi) >> 1];
        do {
            while (less(items[i], pivot))
                ++i;
            while (less(pivot, items[j]))
                --j;
            if (j < i)
                break;
            if (j != i) {
                hkpEntity* const swapped = items[j];
                items[j] = items[i];
                items[i] = swapped;
            }
            --j;
            ++i;
        } while (i <= j);
        if (lo < j)
            sub_140b7cd10(items, lo, j, less);
        lo = i;
    } while (lo < hi);
}
