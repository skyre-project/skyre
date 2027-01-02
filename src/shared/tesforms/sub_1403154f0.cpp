// name: BSTHashSet::Remove  // src: GUESS (confidence: medium) (hashes key, walks chained buckets, unlinks matching node, bumps count field, called from UnregisterP)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint32_t, uint64_t> Map;

extern "C" bool sub_1403154f0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
