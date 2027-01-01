// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes key, walks bucket chain, releases NiPointer value, unlinks entry, bumps count)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint64_t, hash_map::Ref<hash_map::Counted<0x28>>> Map;

extern "C" bool sub_1411f82d0(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
