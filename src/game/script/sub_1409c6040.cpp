// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes a 32-bit key, unlinks it from a bucket chain, returns 1 if found)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint32_t, uint64_t> Map;

extern "C" bool sub_1409c6040(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
