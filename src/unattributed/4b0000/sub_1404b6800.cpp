// name: ScatterTable::Erase  // src: GUESS (confidence: medium) (hashed bucket chain erase, ref release)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint64_t, hash_map::NiRef<hash_map::NiCounted>> Map;

extern "C" bool sub_1404b6800(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) throw(...) {
    return map->table.RemoveAt(*key);
}
