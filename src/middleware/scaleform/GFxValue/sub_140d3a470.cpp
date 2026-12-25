// name: G_LowerBound  // src: GUESS (confidence: high) (binary search over a display list, as in G_LowerBoundSliced next to it)
// The index of the first entry that does not come before the key.
#include "gfx_search.h"

struct DisplayEntry {
    void* character;  // 00
};

namespace {
struct DisplayArray {
    DisplayEntry* items;                // 00
    long long count;                    // 08
};
}  // namespace

extern "C" long long sub_140d3a470(const DisplayArray* array, const int* key, int (*isBefore)(const DisplayEntry&, int)) {
    return gfx::PartitionPoint(0, array->count, [&](long long i) { return isBefore(array->items[i], *key) != 0; });
}
