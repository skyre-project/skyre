// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes int key, unlinks node from bucket chain, releases refcounted value, bumps removal counter)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint32_t, hash_map::Ref<hash_map::CountedByValue>> Map;

extern "C" bool sub_1402951b0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
