// name: hkAlgorithm::quickSortRecursive<pair of pointers>  // src: GUESS (confidence: high) (Havok's quick sort as in sub_140c12280 and sub_140b7cd10, here for 16-byte elements compared through pointers; sub_1410dcfb0 sorts pairs of collidables with it)
// sub_1410dd060: sorts the elements lo..hi (inclusive) of an array of pairs of pointers with a "less" function.
namespace {
struct Struct_1410dd060_pair {
    void* first;                        // 00
    void* second;                       // 08
};
static_assert(sizeof(Struct_1410dd060_pair) == 0x10, "Struct_1410dd060_pair layout");
}

extern "C" void sub_1410dd060(Struct_1410dd060_pair* items /* src: GUESS (high) */, int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */,
                              bool (*less)(const Struct_1410dd060_pair* a, const Struct_1410dd060_pair* b) /* src: GUESS (high) */) {
    do {
        int i = lo;
        int j = hi;
        alignas(16) const Struct_1410dd060_pair pivot = items[(lo + hi) >> 1];
        do {
            while (less(&items[i], &pivot))
                ++i;
            while (less(&pivot, &items[j]))
                --j;
            if (j < i)
                break;
            if (j != i) {
                const Struct_1410dd060_pair swapped = items[j];
                items[j] = items[i];
                items[i] = swapped;
            }
            --j;
            ++i;
        } while (i <= j);
        if (lo < j)
            sub_1410dd060(items, lo, j, less);
        lo = i;
    } while (lo < hi);
}
