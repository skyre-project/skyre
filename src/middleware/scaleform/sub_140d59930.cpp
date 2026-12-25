// name: G_UpperBoundSliced  // src: GUESS (confidence: high) (binary search for the first entry between two indices that comes after the key)
// The index of the first entry between `first` and `last` that comes after the key.
#include "gfx_search.h"

extern "C" long long sub_140d59930(void*** array, long long first, long long last, const unsigned* key,
                                   int (*isKeyBefore)(unsigned key, const void* entry)) {
    return gfx::PartitionPoint(first, last - first, [&](long long i) { return !isKeyBefore(*key, (*array)[i]); });
}
