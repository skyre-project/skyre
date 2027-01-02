// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes int key, walks bucket chain, unlinks node, releases refcounted value, decrements count)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"
#include "engine_views.h"

typedef hash_map::Map<uint32_t, hash_map::Ref<hash_map::CountedByValue>> Map;

extern "C" bool sub_1402a3140(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
