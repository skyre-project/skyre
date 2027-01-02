// name: BSTHashMap_Erase  // src: GUESS (confidence: medium) (hashes key, walks bucket chain, unlinks match, releases shared ctrl ref, decrements size)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint32_t, hash_map::NiRef<hash_map::NiCounted>> Map;

extern "C" bool sub_1404d5080(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) throw(...) {
    return map->table.RemoveAt(*key);
}
