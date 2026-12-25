// name: hkAlgorithm::quickSortRecursive<SortKey>  // src: GUESS (confidence: high) (Havok's quick sort as its hkAlgorithm form: middle pivot, recursion on the left part, a loop on the right; hkp3AxisSweep sorts its nodes by a 16-bit key with it)
// sub_140c12280: sorts the entries lo..hi (inclusive) of an array of (16-bit key, 16-bit node index) pairs by the key.
// The comparison object is empty and passed by value.
namespace {
struct Struct_140c12280_entry {
    unsigned short key;                 // 00
    unsigned short nodeIndex;           // 02
};
static_assert(sizeof(Struct_140c12280_entry) == 0x4, "Struct_140c12280_entry layout");

struct Struct_140c12280_less {  // hkAlgorithm::less, an empty object
    unsigned char unused;
};
}

extern "C" void sub_140c12280(Struct_140c12280_entry* entries /* src: GUESS (high) */, int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */,
                              Struct_140c12280_less less /* src: GUESS (medium) */) {
    do {
        int i = lo;
        int j = hi;
        const unsigned short pivot = entries[(lo + hi) >> 1].key;
        do {
            while (entries[i].key < pivot)
                ++i;
            while (pivot < entries[j].key)
                --j;
            if (j < i)
                break;
            if (j != i) {
                const Struct_140c12280_entry swapped = entries[j];
                entries[j] = entries[i];
                entries[i] = swapped;
            }
            --j;
            ++i;
        } while (i <= j);
        if (lo < j)
            sub_140c12280(entries, lo, j, less);
        lo = i;
    } while (lo < hi);
}
