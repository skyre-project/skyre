// name: hkAlgorithm::quickSortRecursive<EdgeEntry>  // src: GUESS (confidence: medium) (same shape as sub_14111fb20 for 32-byte records; called by hkGeomConvexHullBuilder::mergeHulls with sub_14111f770)
// sub_14111f790: sorts the 32-byte records data[low..high] in place with a quicksort, using a less-than function that
// returns hkBool by value. Recurses on the left part and loops on the right part.

namespace {
// hkBool: Havok's one-byte bool, returned through a hidden result pointer; src: GUESS (confidence: high) (each comparator call passes a result buffer first and tests the byte the returned pointer points at)
struct hkBool_14111f790 {
    char value;  // 00  // src: GUESS (confidence: high)
    hkBool_14111f790(bool b) : value(b ? 1 : 0) {}
    operator bool() const { return value != 0; }
};
static_assert(sizeof(hkBool_14111f790) == 0x1, "hkBool_14111f790 layout");

// one 32-byte record, copied whole (two movups: not 16-aligned); src: SHAPE
struct Struct_14111f790_record {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14111f790_record) == 0x20, "Struct_14111f790_record layout");
}  // namespace

// the comparator: is a < b; src: GUESS (confidence: high)
typedef hkBool_14111f790 (*LessFn_14111f790)(const Struct_14111f790_record& a, const Struct_14111f790_record& b);

extern "C" void sub_14111f790(Struct_14111f790_record* data /* src: GUESS (high) */, int low /* src: GUESS (high) */,
                              int high /* src: GUESS (high) */, LessFn_14111f790 less /* src: GUESS (high) */) {
    for (;;) {
        int i = low;
        int j = high;
        const Struct_14111f790_record pivot = data[(low + high) >> 1];  // the middle record, compared against
        do {
            while (less(data[i], pivot))
                ++i;
            while (less(pivot, data[j]))
                --j;
            if (i > j)
                break;
            if (i != j) {
                const Struct_14111f790_record swapped = data[j];
                data[j] = data[i];
                data[i] = swapped;
            }
            ++i;
            --j;
        } while (i <= j);

        if (low < j)
            sub_14111f790(data, low, j, less);
        if (i >= high)
            return;
        low = i;
    }
}
