// name: hkAlgorithm::quickSortRecursive<WeightedNeighbour>  // src: GUESS (confidence: medium) (same shape as sub_14111fb20 for 16-byte unaligned records; called by hkGeomConvexHullBuilder::findWeightedNeighbours with sub_14111f750)
// sub_14111f970: sorts the 16-byte records data[low..high] in place with a quicksort, using a less-than function that
// returns hkBool by value. Recurses on the left part and loops on the right part.

namespace {
// hkBool: Havok's one-byte bool, returned through a hidden result pointer; src: GUESS (confidence: high) (each comparator call passes a result buffer first and tests the byte the returned pointer points at)
struct hkBool_14111f970 {
    char value;  // 00  // src: GUESS (confidence: high)
    hkBool_14111f970(bool b) : value(b ? 1 : 0) {}
    operator bool() const { return value != 0; }
};
static_assert(sizeof(hkBool_14111f970) == 0x1, "hkBool_14111f970 layout");

// one 16-byte record, copied whole (movups: not 16-aligned); src: SHAPE
struct Struct_14111f970_record {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14111f970_record) == 0x10, "Struct_14111f970_record layout");
}  // namespace

// the comparator: is a < b; src: GUESS (confidence: high)
typedef hkBool_14111f970 (*LessFn_14111f970)(const Struct_14111f970_record& a, const Struct_14111f970_record& b);

extern "C" void sub_14111f970(Struct_14111f970_record* data /* src: GUESS (high) */, int low /* src: GUESS (high) */,
                              int high /* src: GUESS (high) */, LessFn_14111f970 less /* src: GUESS (high) */) {
    for (;;) {
        int i = low;
        int j = high;
        const Struct_14111f970_record pivot = data[(low + high) >> 1];  // the middle record, compared against
        do {
            while (less(data[i], pivot))
                ++i;
            while (less(pivot, data[j]))
                --j;
            if (i > j)
                break;
            if (i != j) {
                const Struct_14111f970_record swapped = data[j];
                data[j] = data[i];
                data[i] = swapped;
            }
            ++i;
            --j;
        } while (i <= j);

        if (low < j)
            sub_14111f970(data, low, j, less);
        if (i >= high)
            return;
        low = i;
    }
}
