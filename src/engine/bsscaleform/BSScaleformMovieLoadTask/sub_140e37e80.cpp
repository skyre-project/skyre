// name: lower_bound_index  // src: GUESS (confidence: medium) (binary search over {data, count} with predicate)
#include "skd_ints.h"
// lower_bound-style binary search over {T* data; int64 count} using predicate a3(elem, key)

namespace {
// Struct_140e37e80_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e37e80_container {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e37e80_container) == 0x10, "Struct_140e37e80_container layout");
}
extern "C" long long sub_140e37e80(Struct_140e37e80_container* container /* src: GUESS (high) */, s64* key /* src: GUESS (high) */, unsigned int (*pred /* src: GUESS (high) */)(long long, long long)) {
    long long count = container->count;  // src: GUESS (medium) (container count field)
    long long first = 0;  // src: GUESS (medium) (lower_bound result index)
    while (count > 0) {
        long long half = count >> 1;  // src: GUESS (medium) (half of remaining range)
        long long mid = half + first;  // src: GUESS (medium) (probe index)
        if (pred(((long long*)container->entries)[mid], *key)) {
            first = mid + 1;
            count += -1 - half;
        } else {
            count = half;
        }
    }
    return first;  // src: GUESS (low)
}
