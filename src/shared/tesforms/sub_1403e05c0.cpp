// name: BSScatterTable::Remove  // src: GUESS (confidence: medium) (hashes a 32-bit key, walks a bucket chain to a sentinel, unlinks the match, decrements a count)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint32_t, uint32_t> Map;

extern "C" bool sub_1403e05c0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
