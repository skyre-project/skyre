// name: BSTHashMap::Remove  // src: GUESS (confidence: medium) (CRC32-hashes a u64 key, walks a bucket chain, unlinks the matching node, decrements the count, retur)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint64_t, hash_map::Nothing> Map;

extern "C" bool sub_14082c780(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
