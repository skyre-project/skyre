// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes u64 key via CRC32, masks bucket index, unlinks matching chain node, returns erased flag)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint64_t, hash_map::Nothing> Map;

extern "C" bool sub_140641700(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
