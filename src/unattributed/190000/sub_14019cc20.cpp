// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes int key, walks bucket chain to sentinel, refcounted value copied into out)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"
#include "engine_views.h"

typedef hash_map::Map<uint32_t, hash_map::NiRef<hash_map::Counted<>>> Map;

extern "C" bool sub_14019cc20(const Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, hash_map::NiRef<hash_map::Counted<>>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
