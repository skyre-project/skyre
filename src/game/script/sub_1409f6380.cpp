// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (CRC32-hashes a 64-bit key, walks the bucket chain, unlinks the match and decrements the count at sel)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint64_t, hash_map::Nothing> Map;

extern "C" bool sub_1409f6380(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
