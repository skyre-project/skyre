// name: G_UpperBoundSliced  // src: GUESS (confidence: high) (binary search for the first entry between two indices that comes after the key)
// The index of the first entry between `first` and `last` that comes after the key.
#include "gfx_search.h"

extern "C" long long sub_140e8cc80(void*** array, long long first, long long last, void* const* key,
                                   bool (*isKeyBefore)(const void* key, const void* entry)) {
    return gfx::PartitionPoint(first, last - first, [&](long long i) { return !isKeyBefore(*key, (*array)[i]); });
}
