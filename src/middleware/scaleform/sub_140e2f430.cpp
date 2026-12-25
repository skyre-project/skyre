// name: G_LowerBound  // src: GUESS (confidence: high) (binary search over an array of pointers with a float as the key)
// The index of the first entry that does not come before the key.
#include "gfx_search.h"

namespace {
struct PointerArray {
    void** items;                       // 00
    long long count;                    // 08
};
}  // namespace

extern "C" long long sub_140e2f430(const PointerArray* array, const float* key, int (*isBefore)(const void*, float)) {
    return gfx::PartitionPoint(0, array->count, [&](long long i) { return isBefore(array->items[i], *key) != 0; });
}
