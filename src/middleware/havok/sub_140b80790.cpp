// name: hkAlgorithm::quickSortRecursive<Struct_140b80790_entry>  // src: GUESS (confidence: high) (Havok's quick sort with a comparison function, as in sub_140b7cd10: middle pivot, recursion on the left part, a loop on the right; sub_140b80320 sorts its drained 0x18-byte entries with it)
// sub_140b80790: sorts the 0x18-byte entries lo..hi (inclusive) of an array with a "less" function; the pivot is a copy.
namespace {
struct Struct_140b80790_entry {
    unsigned char bytes[0x18];
};
static_assert(sizeof(Struct_140b80790_entry) == 0x18, "Struct_140b80790_entry layout");
}

extern "C" void sub_140b80790(Struct_140b80790_entry* items /* src: GUESS (high) */, int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */,
                              bool (*less)(const Struct_140b80790_entry* a, const Struct_140b80790_entry* b) /* src: GUESS (high) */) {
    do {
        int i = lo;
        int j = hi;
        const Struct_140b80790_entry pivot = items[(lo + hi) >> 1];
        do {
            while (less(&items[i], &pivot))
                ++i;
            while (less(&pivot, &items[j]))
                --j;
            if (j < i)
                break;
            if (j != i) {
                const Struct_140b80790_entry swapped = items[j];
                items[j] = items[i];
                items[i] = swapped;
            }
            --j;
            ++i;
        } while (i <= j);
        if (lo < j)
            sub_140b80790(items, lo, j, less);
        lo = i;
    } while (lo < hi);
}
