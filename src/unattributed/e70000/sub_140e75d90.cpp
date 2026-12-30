// name: BinarySearchLowerBound  // src: GUESS (confidence: medium) (halving binary search over 64-byte records; predicate decides partition point; array[0]=data, array[)
// Binary search over 64-byte records: returns first index where pred(elem, *key) is false (partition point).

namespace {
// Struct_140e75d90_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e75d90_array {
    void* entries;                        // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e75d90_array) == 0x10, "Struct_140e75d90_array layout");
}
extern "C" long long sub_140e75d90(Struct_140e75d90_array* array /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, unsigned int (*pred)(void*, unsigned int) /* src: GUESS (medium) */) {
    long long remaining = array->count;  // src: GUESS (medium)
    long long index = 0;  // src: GUESS (medium)
    while (remaining > 0) {
        long long half = remaining >> 1;  // src: GUESS (high)
        if (pred((char*)(array->entries) + ((half + index) << 6), *key)) {
            index += half + 1;
            remaining += -1 - half;
        } else {
            remaining = half;
        }
    }
    return index;  // src: GUESS (low)
}
