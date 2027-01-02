// name: HashMapLookup  // src: GUESS (confidence: medium) (hash-bucket probe, refcounted value swap)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"
#include "engine_views.h"

typedef hash_map::Map<uint64_t, hash_map::Ref<hash_map::CountedByValue>> Map;

extern "C" bool sub_1407c82f0(const Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, hash_map::Ref<hash_map::CountedByValue>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
