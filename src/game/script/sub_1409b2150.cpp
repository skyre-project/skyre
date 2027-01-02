// name: BSTHashMap::erase  // src: GUESS (confidence: medium) (hash-map erase by key, unlink node, release refcounted value)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"
#include "engine_views.h"

typedef hash_map::Map<hash_map::StringKey, hash_map::Ref<hash_map::Counted<>>> Map;

extern "C" bool sub_1409b2150(Map* map /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
