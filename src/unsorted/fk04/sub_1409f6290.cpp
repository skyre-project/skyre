// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes the key, walks the bucket chain to unlink the matching 16-byte entry, bumps freeCount, return)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint32_t, uint32_t> Map;

extern "C" bool sub_1409f6290(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
