// name: G_UpperBound  // src: GUESS (confidence: high) (binary search for the first entry that comes after the key)
// The index of the first entry that comes after the key.
#include "gfx_search.h"

namespace {
struct PointerArray {
    unsigned long long* items;          // 00
    long long count;                    // 08
};
}  // namespace

extern "C" long long sub_140d598a0(const PointerArray* array, const unsigned* key, int (*isKeyBefore)(unsigned, unsigned long long)) {
    return gfx::PartitionPoint(0, array->count, [&](long long i) { return !isKeyBefore(*key, array->items[i]); });
}
