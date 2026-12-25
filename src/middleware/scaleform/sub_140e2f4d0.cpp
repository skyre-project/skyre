// name: G_LowerBoundSliced  // src: GUESS (confidence: high) (binary search for the first entry between two indices that does not come before the key)
// The index of the first entry between `first` and `last` that does not come before the key.
#include "gfx_search.h"

extern "C" long long sub_140e2f4d0(void*** array, long long first, long long last, const unsigned* key,
                                   int (*isBefore)(const void* entry, unsigned key)) {
    return gfx::PartitionPoint(first, last - first, [&](long long i) { return isBefore((*array)[i], *key) != 0; });
}
