// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes a u32 key, walks a bucket chain, unlinks the match, releases a refcounted value, decrements t)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"
#include "engine_views.h"

typedef hash_map::Map<uint32_t, hash_map::Ref<hash_map::Counted<>>> Map;

extern "C" bool sub_1409b1ff0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
