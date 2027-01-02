// name: HashTable::FindAndAssignRef  // src: GUESS (confidence: low) (bucket chain walk, refcount swap on slot)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"
#include "types/BSTScatterTableEntry_32_64.h"
#include "engine_views.h"

typedef hash_map::Map<uint32_t, hash_map::Ref<hash_map::CountedByValue>> Map;

extern "C" bool sub_1409b1600(const Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, hash_map::Ref<hash_map::CountedByValue>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
